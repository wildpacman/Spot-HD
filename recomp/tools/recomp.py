#!/usr/bin/env python3
"""
Static x86-16/386 -> C99 Recompiler for Cool Spot (ZX.BUM & MUS.BUM).
Reads ZX.BUM and MUS.BUM from the game directory and emits portable C99
chunk functions into recomp/src/recomp/.
"""

import hashlib
import os
import struct
import sys
from collections import defaultdict
from capstone import Cs, CS_ARCH_X86, CS_MODE_16, CS_GRP_JUMP
from capstone.x86 import (
    X86_OP_REG, X86_OP_IMM, X86_OP_MEM,
    X86_REG_AL, X86_REG_CL, X86_REG_DL, X86_REG_BL,
    X86_REG_AH, X86_REG_CH, X86_REG_DH, X86_REG_BH,
    X86_REG_AX, X86_REG_CX, X86_REG_DX, X86_REG_BX,
    X86_REG_SP, X86_REG_BP, X86_REG_SI, X86_REG_DI,
    X86_REG_EAX, X86_REG_ECX, X86_REG_EDX, X86_REG_EBX,
    X86_REG_ESP, X86_REG_EBP, X86_REG_ESI, X86_REG_EDI,
    X86_REG_ES, X86_REG_CS, X86_REG_SS, X86_REG_DS,
    X86_REG_FS, X86_REG_GS,
)

GAME_DIR = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
OUT_DIR = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "src", "recomp"))

REG8_EXPR = {
    X86_REG_AL: ("c->al", "c->al"),
    X86_REG_CL: ("c->cl", "c->cl"),
    X86_REG_DL: ("c->dl", "c->dl"),
    X86_REG_BL: ("c->bl", "c->bl"),
    X86_REG_AH: ("c->ah", "c->ah"),
    X86_REG_CH: ("c->ch", "c->ch"),
    X86_REG_DH: ("c->dh", "c->dh"),
    X86_REG_BH: ("c->bh", "c->bh"),
}

REG16_EXPR = {
    X86_REG_AX: "c->ax",
    X86_REG_CX: "c->cx",
    X86_REG_DX: "c->dx",
    X86_REG_BX: "c->bx",
    X86_REG_SP: "c->sp",
    X86_REG_BP: "c->bp",
    X86_REG_SI: "c->si",
    X86_REG_DI: "c->di",
}

REG32_EXPR = {
    X86_REG_EAX: "c->eax",
    X86_REG_ECX: "c->ecx",
    X86_REG_EDX: "c->edx",
    X86_REG_EBX: "c->ebx",
    X86_REG_ESP: "c->esp",
    X86_REG_EBP: "c->ebp",
    X86_REG_ESI: "c->esi",
    X86_REG_EDI: "c->edi",
}

SEG_EXPR = {
    X86_REG_ES: "c->es",
    X86_REG_CS: "c->cs",
    X86_REG_SS: "c->ss",
    X86_REG_DS: "c->ds",
    X86_REG_FS: "c->fs",
    X86_REG_GS: "c->gs",
}

COND_MAP = {
    "ja":  "(!c->cf && !c->zf)",
    "jae": "(!c->cf)",
    "jb":  "(c->cf)",
    "jbe": "(c->cf || c->zf)",
    "je":  "(c->zf)",
    "jne": "(!c->zf)",
    "jg":  "(!c->zf && (c->sf == c->of))",
    "jge": "(c->sf == c->of)",
    "jl":  "(c->sf != c->of)",
    "jle": "(c->zf || (c->sf != c->of))",
    "js":  "(c->sf)",
    "jns": "(!c->sf)",
    "jo":  "(c->of)",
    "jno": "(!c->of)",
    "jp":  "(c->pf)",
    "jnp": "(!c->pf)",
}


def load_mz_image(path):
    data = open(path, "rb").read()
    hdr = struct.unpack("<H", data[8:10])[0] * 16
    return data[hdr:]


def get_rel_target(ins):
    """Compute 16-bit wrapped target for direct call/jmp/jcc/loop."""
    pc = ins.address
    b = ins.bytes
    op = ins.operands[0]
    if op.type == X86_OP_IMM:
        # Capstone sometimes doesn't wrap 16-bit rel16 around 0x10000; decode manually for e8/e9!
        if b[0] in (0xE8, 0xE9) and len(b) == 3:
            rel = struct.unpack("<h", b[1:3])[0]
            return (pc + ins.size + rel) & 0xFFFF
        return op.imm & 0xFFFF
    return None


def discover_zx(img):
    md = Cs(CS_ARCH_X86, CS_MODE_16)
    md.detail = True

    seeds = [
        0x0100,  # Entry
        0xEE18,  # IRQ1 keyboard
        0xEF1B,  # IRQ0 timer
        0xEC19,  # Default timer hook (ret)
        0xEF7A,  # Poll loop entry
        0x2529,  # Music tick
        0x6F34, 0x6F5E, 0x96CE,  # Bytecode 0xFFFB call targets
        0x4D64, 0x4DEE, 0x4F6E, 0x63E4, 0x6463, 0x64AF,  # Bytecode 0xFFF8 inline hooks
        0x92C7, 0x92D2, 0x92DD, 0x92E8, 0x958C, 0xC28A, 0xDA45,  # Indirectly referenced routines
        0x2D38,  # Passed in AX to 0x2B8A (stored in es:[di+6])
        0x17F1, 0x2957, 0x75DF, 0x91BF, 0x9783, 0x97A3, 0xCC86, 0xD83C,
        0x9349, 0x934E, 0x935B, 0x93BB, 0x98C3, 0xA2FB, 0xACDE, 0xCB84, 0xCF4D,
        0xDA0C, 0xDA1C, 0xDA2B, 0x1ED6, 0xE75C, 0xE78F, 0xE79E, 0xEA77, 0xEBEF,
        0xEC5B, 0xED65, 0xEE7A, 0xEF80, 0xF171, 0xF1CB, 0xF243, 0xF497, 0xF53D, 0xF55F, 0xF619,
        0xF313, 0xF358, 0xF383, 0xF3B1, 0xF3F3, 0xF42A, 0xF43E, 0xF455, 0xF460, 0xF476,
    ]
    # Table 0x1dd3 (8 entries)
    seeds += [struct.unpack("<H", img[0x1DD3 + i * 2 : 0x1DD3 + i * 2 + 2])[0] for i in range(8)]
    # Table 0xa1c8 (154 entries)
    seeds += [struct.unpack("<H", img[0xA1C8 + i * 2 : 0xA1C8 + i * 2 + 2])[0] for i in range(154)]
    # Table 0x2706 (6 entries)
    seeds += [struct.unpack("<H", img[0x2706 + i * 2 : 0x2706 + i * 2 + 2])[0] for i in range(6)]
    # Table 0x7363 (20 bytecode opcode handlers)
    seeds += [struct.unpack("<H", img[0x7363 + i * 2 : 0x7363 + i * 2 + 2])[0] for i in range(20)]
    # Table 0x75a1 (4 entries)
    seeds += [struct.unpack("<H", img[0x75A1 + i * 2 : 0x75A1 + i * 2 + 2])[0] for i in range(4)]

    # Duff's device unrolled movsw/movsb blocks (every instruction byte!)
    for a in range(0x31CA, 0x31D3):
        seeds.append(a)
    for a in range(0x31E3, 0x31EC):
        seeds.append(a)
    for a in range(0x3223, 0x322C):
        seeds.append(a)
    for a in range(0x323F, 0x3248):
        seeds.append(a)
    for a in range(0x3286, 0x328F):
        seeds.append(a)
    for a in range(0x329F, 0x32A8):
        seeds.append(a)

    # Also scan stream1 for all 0xFFFB and 0xFFF8 hooks automatically
    for off in range(0x4A9C, 0x72DD - 3):
        w = struct.unpack("<H", img[off : off + 2])[0]
        if w == 0xFFFB:
            tgt = struct.unpack("<H", img[off + 2 : off + 4])[0]
            if 0x0400 <= tgt < 0xF673:
                seeds.append(tgt)
        elif w == 0xFFF8:
            seeds.append(off + 2)

    insns, targets = _explore_cfg(md, img, seeds, 0x0100, 0xF673, zx_mode=True)
    # Any mov reg, imm16 whose immediate is already a compiled instruction address
    # is added as a dispatch target (catches mid-function alternate entry points like 0x93bb).
    for pc, ins in insns.items():
        if ins.mnemonic == "mov" and len(ins.operands) == 2 and ins.operands[1].type == X86_OP_IMM:
            imm = ins.operands[1].imm & 0xFFFF
            if 0x0400 <= imm < 0xF673 and imm in insns:
                targets.add(imm)
    return insns, targets


def discover_mus(img):
    md = Cs(CS_ARCH_X86, CS_MODE_16)
    md.detail = True
    seeds = [0x0000]
    seeds += [struct.unpack("<H", img[0x001B + i * 2 : 0x001B + i * 2 + 2])[0] for i in range(5)]
    # Also entry 0x0027? Let's check if 0x0027 is standalone test loop (not needed, INT 88h enters at 0x0000)
    return _explore_cfg(md, img, seeds, 0x0000, len(img), zx_mode=False)


def _explore_cfg(md, img, seeds, min_addr, max_addr, zx_mode):
    visited = set()
    insns = {}
    targets = set(s & 0xFFFF for s in seeds if min_addr <= (s & 0xFFFF) < max_addr)
    work = sorted(targets)

    while work:
        pc = work.pop()
        last_imm = {}
        while min_addr <= pc < max_addr and pc not in visited:
            visited.add(pc)
            res = list(md.disasm(img[pc : min(max_addr, pc + 16)], pc, count=1))
            if not res:
                break
            ins = res[0]
            insns[pc] = ins
            mn = ins.mnemonic
            nxt = (pc + ins.size) & 0xFFFF

            # Heuristic: detect code pointers moved into object fields / hooks
            if zx_mode and mn == "mov" and len(ins.operands) == 2:
                op0, op1 = [x.strip() for x in ins.op_str.split(",", 1)]
                if ins.operands[0].type == X86_OP_REG and ins.operands[1].type == X86_OP_IMM:
                    last_imm[op0] = ins.operands[1].imm & 0xFFFF
                elif ins.operands[1].type == X86_OP_REG and op1 in last_imm:
                    imm = last_imm[op1]
                    if any(k in op0 for k in ["+ 6]", "+ 8]", "+ 0xa]", "0x778]", "0x77a]", "0xd7a]", "0x14e]"]):
                        if 0x0400 <= imm < max_addr:
                            targets.add(imm)
                            if imm not in visited:
                                work.append(imm)
                elif ins.operands[1].type == X86_OP_IMM:
                    imm = ins.operands[1].imm & 0xFFFF
                    if any(k in op0 for k in ["+ 6]", "+ 8]", "+ 0xa]", "0x778]", "0x77a]", "0xd7a]", "0x14e]"]):
                        if 0x0400 <= imm < max_addr:
                            targets.add(imm)
                            if imm not in visited:
                                work.append(imm)

            if mn == "lcall":
                targets.add(nxt)
                pc = nxt
            elif mn == "ljmp":
                break
            elif mn == "call":
                targets.add(nxt)
                if ins.operands[0].type == X86_OP_IMM:
                    tgt = get_rel_target(ins)
                    targets.add(tgt)
                    if tgt not in visited and min_addr <= tgt < max_addr:
                        work.append(tgt)
                pc = nxt
            elif mn == "jmp":
                if ins.operands[0].type == X86_OP_IMM:
                    tgt = get_rel_target(ins)
                    targets.add(tgt)
                    pc = tgt
                else:
                    break
            elif mn in ("ret", "retf", "iret"):
                break
            elif CS_GRP_JUMP in ins.groups or mn.startswith("loop") or mn == "jcxz":
                if ins.operands and ins.operands[0].type == X86_OP_IMM:
                    tgt = get_rel_target(ins)
                    targets.add(tgt)
                    if tgt not in visited and min_addr <= tgt < max_addr:
                        work.append(tgt)
                pc = nxt
            else:
                pc = nxt

    return insns, targets


def mem_addr_expr(op, ins):
    """Build C expression returning uint32_t linear address for an X86_OP_MEM operand."""
    m = op.mem
    if m.segment != 0:
        seg = SEG_EXPR[m.segment]
    elif m.base in (X86_REG_BP, X86_REG_SP):
        seg = "c->ss"
    else:
        seg = "c->ds"

    parts = []
    if m.base != 0:
        parts.append(REG16_EXPR[m.base])
    if m.index != 0:
        parts.append(REG16_EXPR[m.index])
    if m.disp != 0 or not parts:
        parts.append(f"0x{m.disp & 0xFFFF:x}")
    off = " + ".join(parts)
    if len(parts) > 1:
        off = f"(uint16_t)({off})"
    else:
        off = f"(uint16_t)({off})"
    return f"SEG_OFF({seg}, {off})"


def op_read(op, ins, size_bytes):
    if op.type == X86_OP_REG:
        if size_bytes == 1:
            return REG8_EXPR[op.reg][0]
        elif size_bytes == 2:
            return REG16_EXPR[op.reg]
        else:
            return REG32_EXPR[op.reg]
    elif op.type == X86_OP_IMM:
        mask = (1 << (size_bytes * 8)) - 1
        return f"0x{op.imm & mask:x}U"
    elif op.type == X86_OP_MEM:
        addr = mem_addr_expr(op, ins)
        return f"mem_r{size_bytes*8}(c, {addr})"
    raise ValueError(f"Unsupported op read: {op.type} in {ins.mnemonic} {ins.op_str}")


def op_write(op, ins, size_bytes, val_expr):
    if op.type == X86_OP_REG:
        if size_bytes == 1:
            return f"{REG8_EXPR[op.reg][1]} = (uint8_t)({val_expr});"
        elif size_bytes == 2:
            return f"{REG16_EXPR[op.reg]} = (uint16_t)({val_expr});"
        else:
            return f"{REG32_EXPR[op.reg]} = (uint32_t)({val_expr});"
    elif op.type == X86_OP_MEM:
        addr = mem_addr_expr(op, ins)
        return f"mem_w{size_bytes*8}(c, {addr}, {val_expr});"
    raise ValueError(f"Unsupported op write: {op.type} in {ins.mnemonic} {ins.op_str}")


def str_src_seg(ins):
    """Detect segment override prefix in a string instruction."""
    for b in ins.bytes[:3]:
        if b == 0x26: return "c->es"
        if b == 0x2E: return "c->cs"
        if b == 0x36: return "c->ss"
        if b == 0x3E: return "c->ds"
        if b == 0x64: return "c->fs"
        if b == 0x65: return "c->gs"
    return "c->ds"


def emit_insn(ins, chunk_start, chunk_end, prefix, labels_in_chunk):
    pc = ins.address
    mn = ins.mnemonic
    ops = ins.operands
    nxt = (pc + ins.size) & 0xFFFF
    lines = []

    def jump_to(tgt):
        if chunk_start <= tgt < chunk_end and tgt in labels_in_chunk:
            if prefix == "zx" and tgt <= pc:
                return (
                    f"{{ if (!c->in_irq && (++c->loop_ticks & 0x3FFU) == 0) "
                    f"{{ video_pump(c); if (!c->running) return 0; }} goto L_{tgt:04x}; }}"
                )
            return f"goto L_{tgt:04x};"
        return f"return 0x{tgt:04x};"

    # Control flow
    if mn == "jmp":
        if ops[0].type == X86_OP_IMM:
            tgt = get_rel_target(ins)
            lines.append(jump_to(tgt))
        else:
            lines.append(f"return (uint16_t)({op_read(ops[0], ins, 2)});")
        return lines

    if mn == "ljmp":
        lines.append("c->running = 0; return 0;")
        return lines

    if mn == "call":
        if ops[0].type == X86_OP_IMM:
            tgt = get_rel_target(ins)
            lines.append(f"push16(c, 0x{nxt:04x}); {jump_to(tgt)}")
        else:
            lines.append(f"{{ uint16_t _t = (uint16_t)({op_read(ops[0], ins, 2)}); push16(c, 0x{nxt:04x}); return _t; }}")
        return lines

    if mn == "lcall":
        # In ZX.BUM, all lcalls are 0xf68:0 (CT-VOICE.DRV)
        lines.append("ctvoice_call(c);")
        return lines

    if mn == "ret":
        if ops and ops[0].type == X86_OP_IMM:
            imm = ops[0].imm & 0xFFFF
            lines.append(f"{{ uint16_t _r = pop16(c); c->sp = (uint16_t)(c->sp + 0x{imm:x}); return _r; }}")
        else:
            lines.append("return pop16(c);")
        return lines

    if mn == "retf":
        lines.append("{ uint16_t _ip = pop16(c); c->cs = pop16(c); return _ip; }")
        return lines

    if mn == "iret":
        lines.append("{ uint16_t _ip = pop16(c); c->cs = pop16(c); cpu_set_flags(c, pop16(c)); return _ip; }")
        return lines

    if mn in COND_MAP:
        tgt = get_rel_target(ins)
        lines.append(f"if ({COND_MAP[mn]}) {{ {jump_to(tgt)} }}")
        return lines

    if mn in ("loop", "loope", "loopne"):
        tgt = get_rel_target(ins)
        cond = "--c->cx != 0"
        if mn == "loope":
            cond = "(--c->cx != 0 && c->zf)"
        elif mn == "loopne":
            cond = "(--c->cx != 0 && !c->zf)"
        lines.append(f"if ({cond}) {{ {jump_to(tgt)} }}")
        return lines

    if mn == "jcxz":
        tgt = get_rel_target(ins)
        lines.append(f"if (c->cx == 0) {{ {jump_to(tgt)} }}")
        return lines

    # Interrupts & I/O
    if mn == "int":
        vec = ops[0].imm & 0xFF
        if vec == 0x88:
            lines.append("mus_int88(c);")
        else:
            lines.append(f"dos_int(c, 0x{vec:02x});")
        return lines

    if mn == "in":
        sz = ops[0].size
        port = op_read(ops[1], ins, ops[1].size)
        lines.append(op_write(ops[0], ins, sz, f"io_in{sz*8}(c, {port})"))
        return lines

    if mn == "out":
        sz = ops[1].size
        port = op_read(ops[0], ins, ops[0].size)
        val = op_read(ops[1], ins, sz)
        lines.append(f"io_out{sz*8}(c, {port}, {val});")
        return lines

    # Flags / misc
    if mn == "nop": return ["/* nop */"]
    if mn == "clc": return ["c->cf = 0;"]
    if mn == "stc": return ["c->cf = 1;"]
    if mn == "cld": return ["c->df = 0;"]
    if mn == "std": return ["c->df = 1;"]
    if mn == "cli": return ["c->intf = 0;"]
    if mn == "sti": return ["c->intf = 1;"]
    if mn == "pushf": return ["push16(c, cpu_get_flags(c));"]
    if mn == "popf": return ["cpu_set_flags(c, pop16(c));"]
    if mn in ("cbw", "cwde"):
        if 0x66 in ins.bytes[:2]:
            return ["c->eax = (uint32_t)(int32_t)(int16_t)c->ax;"]
        return ["c->ax = (uint16_t)(int16_t)(int8_t)c->al;"]
    if mn in ("cwd", "cdq"):
        if 0x66 in ins.bytes[:2]:
            return ["c->edx = (c->eax & 0x80000000U) ? 0xFFFFFFFFU : 0;"]
        return ["c->dx = (c->ax & 0x8000U) ? 0xFFFFU : 0;"]

    # Stack
    if mn == "push":
        op = ops[0]
        if op.type == X86_OP_REG and op.reg in SEG_EXPR:
            lines.append(f"push16(c, {SEG_EXPR[op.reg]});")
        elif op.size == 4:
            lines.append(f"push32(c, {op_read(op, ins, 4)});")
        else:
            lines.append(f"push16(c, (uint16_t)({op_read(op, ins, 2)}));")
        return lines

    if mn == "pop":
        op = ops[0]
        if op.type == X86_OP_REG and op.reg in SEG_EXPR:
            lines.append(f"{SEG_EXPR[op.reg]} = pop16(c);")
        elif op.size == 4:
            lines.append(op_write(op, ins, 4, "pop32(c)"))
        else:
            lines.append(op_write(op, ins, 2, "pop16(c)"))
        return lines

    # Data movement
    if mn == "mov":
        op0, op1 = ops[0], ops[1]
        if op0.type == X86_OP_REG and op0.reg in SEG_EXPR:
            lines.append(f"{SEG_EXPR[op0.reg]} = (uint16_t)({op_read(op1, ins, 2)});")
        elif op1.type == X86_OP_REG and op1.reg in SEG_EXPR:
            lines.append(op_write(op0, ins, 2, SEG_EXPR[op1.reg]))
        else:
            sz = op0.size
            lines.append(op_write(op0, ins, sz, op_read(op1, ins, sz)))
        return lines

    if mn == "xchg":
        op0, op1 = ops[0], ops[1]
        sz = op0.size
        t = f"uint{sz*8}_t"
        lines.append(f"{{ {t} _a = {op_read(op0, ins, sz)}; {t} _b = {op_read(op1, ins, sz)}; {op_write(op0, ins, sz, '_b')} {op_write(op1, ins, sz, '_a')} }}")
        return lines

    if mn == "les":
        op0, op1 = ops[0], ops[1]
        addr = mem_addr_expr(op1, ins)
        lines.append(f"{{ uint32_t _la = {addr}; {op_write(op0, ins, 2, 'mem_r16(c, _la)')} c->es = mem_r16(c, _la + 2); }}")
        return lines

    # ALU binary
    if mn in ("add", "adc", "sub", "sbb", "cmp", "and", "or", "xor", "test"):
        op0, op1 = ops[0], ops[1]
        sz = op0.size
        bits = sz * 8
        r0 = op_read(op0, ins, sz)
        r1 = op_read(op1, ins, sz)
        if mn in ("cmp", "test"):
            lines.append(f"alu_{mn}{bits}(c, {r0}, {r1});")
        else:
            lines.append(f"{{ uint{bits}_t _res = alu_{mn}{bits}(c, {r0}, {r1}); {op_write(op0, ins, sz, '_res')} }}")
        return lines

    # Unary ALU
    if mn in ("inc", "dec", "neg"):
        op0 = ops[0]
        sz = op0.size
        bits = sz * 8
        r0 = op_read(op0, ins, sz)
        lines.append(f"{{ uint{bits}_t _res = alu_{mn}{bits}(c, {r0}); {op_write(op0, ins, sz, '_res')} }}")
        return lines

    # Shifts / rotates
    if mn in ("shl", "shr", "sar", "rol", "ror", "rcl", "rcr"):
        op0 = ops[0]
        sz = op0.size
        bits = sz * 8
        r0 = op_read(op0, ins, sz)
        cnt = op_read(ops[1], ins, 1) if len(ops) > 1 else "1"
        lines.append(f"{{ uint{bits}_t _res = alu_{mn}{bits}(c, {r0}, {cnt}); {op_write(op0, ins, sz, '_res')} }}")
        return lines

    # Multiply / divide
    if mn in ("mul", "imul"):
        if len(ops) == 1:
            op0 = ops[0]
            sz = op0.size
            lines.append(f"alu_{mn}{sz*8}(c, {op_read(op0, ins, sz)});")
        else:
            raise ValueError(f"Multi-op {mn} at {pc:04x}: {ins.op_str}")
        return lines

    if mn in ("div", "idiv"):
        op0 = ops[0]
        sz = op0.size
        lines.append(f"alu_{mn}{sz*8}(c, {op_read(op0, ins, sz)});")
        return lines

    # String instructions
    sseg = str_src_seg(ins)
    if mn in ("movsb", "movsw", "movsd"):
        sz = {"movsb": 1, "movsw": 2, "movsd": 4}[mn]
        lines.append(f"str_movs(c, {sseg}, {sz}, 0);")
        return lines
    if mn in ("rep movsb", "rep movsw", "rep movsd"):
        sz = {"rep movsb": 1, "rep movsw": 2, "rep movsd": 4}[mn]
        lines.append(f"str_movs(c, {sseg}, {sz}, 1);")
        return lines
    if mn in ("stosb", "stosw", "stosd"):
        sz = {"stosb": 1, "stosw": 2, "stosd": 4}[mn]
        lines.append(f"str_stos(c, {sz}, 0);")
        return lines
    if mn in ("rep stosb", "rep stosw", "rep stosd"):
        sz = {"rep stosb": 1, "rep stosw": 2, "rep stosd": 4}[mn]
        lines.append(f"str_stos(c, {sz}, 1);")
        return lines
    if mn in ("lodsb", "lodsw", "lodsd"):
        sz = {"lodsb": 1, "lodsw": 2, "lodsd": 4}[mn]
        lines.append(f"str_lods(c, {sseg}, {sz});")
        return lines

    raise ValueError(f"UNHANDLED instruction at 0x{pc:04x}: {mn} {ins.op_str}")


def generate_module(name, insns, targets, max_chunk_insns=900):
    sorted_pcs = sorted(insns.keys())
    chunks = []
    for i in range(0, len(sorted_pcs), max_chunk_insns):
        chunk_pcs = sorted_pcs[i : i + max_chunk_insns]
        c_start = chunk_pcs[0]
        c_end = chunk_pcs[-1] + insns[chunk_pcs[-1]].size
        chunks.append((c_start, c_end, chunk_pcs))

    # Add chunk entry points and cross-chunk / non-contiguous fallthrough targets
    for idx, (c_start, c_end, chunk_pcs) in enumerate(chunks):
        targets.add(chunk_pcs[0])
        for pos, pc in enumerate(chunk_pcs):
            ins = insns[pc]
            if ins.mnemonic not in ("jmp", "ljmp", "ret", "retf", "iret"):
                nxt = (pc + ins.size) & 0xFFFF
                next_pc_in_chunk = chunk_pcs[pos + 1] if pos + 1 < len(chunk_pcs) else None
                if next_pc_in_chunk != nxt:
                    targets.add(nxt)

    # Build a set of valid instruction addresses in each chunk
    for idx, (c_start, c_end, chunk_pcs) in enumerate(chunks):
        chunk_set = set(chunk_pcs)
        # All targets inside this chunk (plus entry point of every chunk_pcs? Only targets!)
        chunk_labels = sorted(t for t in targets if t in chunk_set)
        chunk_label_set = set(chunk_labels)

        fname = f"{name}_{idx:02d}.c" if len(chunks) > 1 else f"{name}.c"
        fpath = os.path.join(OUT_DIR, fname)
        func_name = f"{name}_chunk_{idx:02d}" if len(chunks) > 1 else f"{name}_chunk"

        out = [
            f"/* Auto-generated static recompilation of {name.upper()}.BUM (chunk {idx:02d}) */",
            '#include "recomp.h"',
        ]
        if name == "zx":
            out.append('#include "../runtime/video.h"')
            out.append('#include "../runtime/scene.h"')
        out += [
            "",
            f"uint16_t {func_name}(CpuState *c, uint16_t ip) {{",
            "    switch (ip) {",
        ]
        for lbl in chunk_labels:
            out.append(f"        case 0x{lbl:04x}: goto L_{lbl:04x};")
        out.append(f"        default: c->running = 0; c->fault_ip = ip; return 0;")
        out.append("    }")

        zx_scene_hooks = {
            0x04fe: "scene_on_level_exit();",
            0x0510: "scene_on_level_exit();",
            0x051b: "scene_on_level_enter();",
            0x051e: "scene_on_level_enter();",
            0x0557: "scene_on_gameplay_wait_enter(c, SCENE_MODE_LEVEL);",
            0x055d: "scene_on_gameplay_wait_exit();",
            0x0677: "scene_on_level_exit();",
            0x0685: "scene_on_level_exit();",
            0x069d: "scene_on_level_exit();",
            0x185f: "scene_on_spawn_window(c);",
            0x9903: "scene_on_despawn_check(c);",
            0x9a4e: "scene_on_sprite_clear();",
            0x9a7f: "scene_on_sprite_push(c, 0);",
            0x9ac4: "scene_on_sprite_push(c, 1);",
            0x9f4a: "scene_on_gameplay_wait_enter(c, SCENE_MODE_BONUS);",
            0x9f50: "scene_on_gameplay_wait_exit();",
        }

        for pos, pc in enumerate(chunk_pcs):
            ins = insns[pc]
            if pc in chunk_label_set:
                out.append(f"L_{pc:04x}:")
            if name == "zx" and pc in zx_scene_hooks:
                out.append(f"    {zx_scene_hooks[pc]}")
            stmts = emit_insn(ins, c_start, c_end, name, chunk_label_set)
            for s in stmts:
                out.append(f"    {s}")
            # If the instruction can fall through and the next byte is NOT the next pc in chunk_pcs
            # (or we are at the end of the chunk), emit a cross-chunk return!
            mn = ins.mnemonic
            falls_through = mn not in ("jmp", "ljmp", "ret", "retf", "iret")
            if falls_through:
                nxt = (pc + ins.size) & 0xFFFF
                next_pc_in_chunk = chunk_pcs[pos + 1] if pos + 1 < len(chunk_pcs) else None
                if next_pc_in_chunk != nxt:
                    out.append(f"    return 0x{nxt:04x};")

        out.append("}")
        with open(fpath, "w", encoding="utf-8") as f:
            f.write("\n".join(out) + "\n")
        print(f"  wrote {fname}: {len(chunk_pcs)} insns, {len(chunk_labels)} labels (0x{c_start:04x}..0x{c_end:04x})")

    return chunks


def write_dispatch(zx_chunks, zx_insns, zx_targets, mus_chunks, mus_insns, mus_targets,
                   zx_file_info=None, mus_file_info=None):
    h_path = os.path.join(OUT_DIR, "recomp.h")
    c_path = os.path.join(OUT_DIR, "zx_dispatch.c")

    h_lines = [
        "#ifndef COOLSPOT_RECOMP_H",
        "#define COOLSPOT_RECOMP_H",
        "",
        '#include "../runtime/cpu.h"',
        '#include "../runtime/dos_bios.h"',
        "",
    ]
    if zx_file_info is not None:
        h_lines.append(f"#define ZX_EXPECTED_SIZE {zx_file_info[0]}U")
        h_lines.append(f'#define ZX_EXPECTED_SHA256 "{zx_file_info[1]}"')
    if mus_file_info is not None:
        h_lines.append(f"#define MUS_EXPECTED_SIZE {mus_file_info[0]}U")
        h_lines.append(f'#define MUS_EXPECTED_SHA256 "{mus_file_info[1]}"')
    if zx_file_info is not None or mus_file_info is not None:
        h_lines.append("")
    for idx in range(len(zx_chunks)):
        h_lines.append(f"uint16_t zx_chunk_{idx:02d}(CpuState *c, uint16_t ip);")
    h_lines.append("uint16_t mus_chunk(CpuState *c, uint16_t ip);")
    h_lines.append("")
    h_lines.append("void zx_run(CpuState *c, uint16_t entry_ip);")
    h_lines.append("void zx_invoke_irq0(CpuState *c);")
    h_lines.append("void mus_int88(CpuState *c);")
    h_lines.append("")
    h_lines.append("#endif")
    with open(h_path, "w", encoding="utf-8") as f:
        f.write("\n".join(h_lines) + "\n")

    # Build exact IP -> chunk index table for ZX.BUM (fast O(1) lookup!)
    ip_to_chunk = [-1] * 65536
    for idx, (_, _, pcs) in enumerate(zx_chunks):
        for pc in pcs:
            if pc in zx_targets:
                ip_to_chunk[pc] = idx

    c_lines = [
        '#include "recomp.h"',
        '#include "../runtime/video.h"',
        '#include "../runtime/audio.h"',
        "#include <stdio.h>",
        "",
        "static inline uint16_t zx_step_chunk(CpuState *c, uint16_t ip, uint16_t last_ip) {",
        "    switch (ip) {",
    ]
    by_chunk = defaultdict(list)
    for ip, idx in enumerate(ip_to_chunk):
        if idx >= 0:
            by_chunk[idx].append(ip)
    for idx in sorted(by_chunk.keys()):
        for ip in by_chunk[idx]:
            c_lines.append(f"        case 0x{ip:04x}:")
        c_lines.append(f"            return zx_chunk_{idx:02d}(c, ip);")

    c_lines += [
        "        default:",
        '            fprintf(stderr, "FATAL: uncompiled ZX target CS:0x%04X (from 0x%04X)\\n", ip, last_ip);',
        "            c->running = 0;",
        "            c->fault_ip = ip;",
        "            c->last_ip = last_ip;",
        "            return 0;",
        "    }",
        "}",
        "",
        "void zx_run(CpuState *c, uint16_t entry_ip) {",
        "    uint16_t ip = entry_ip;",
        "    uint16_t last_ip = entry_ip;",
        "    uint32_t steps = 0;",
        "    c->running = 1;",
        "    while (c->running) {",
        "        uint16_t next_ip = zx_step_chunk(c, ip, last_ip);",
        "        last_ip = ip;",
        "        ip = next_ip;",
        "        if ((++steps & 0x3FFU) == 0) {",
        "            video_pump(c);",
        "        }",
        "    }",
        "}",
        "",
        "void zx_invoke_irq0(CpuState *c) {",
        "    if (c->in_irq) return;",
        "    c->in_irq = 1;",
        "    uint16_t saved_cs = c->cs;",
        "    uint8_t saved_running = c->running;",
        "    c->cs = ZX_SEG;",
        "    push16(c, cpu_get_flags(c));",
        "    push16(c, saved_cs);",
        "    push16(c, 0xFFFE);",
        "    c->running = 1;",
        "    uint16_t ip = 0xEF1B;",
        "    uint16_t last_ip = 0xEF1B;",
        "    while (c->running && ip != 0xFFFE) {",
        "        uint16_t next_ip = zx_step_chunk(c, ip, last_ip);",
        "        last_ip = ip;",
        "        ip = next_ip;",
        "    }",
        "    c->cs = saved_cs;",
        "    c->running = c->fault_ip ? 0 : saved_running;",
        "    c->in_irq = 0;",
        "}",
        "",
        "void mus_int88(CpuState *c) {",
        "    c->fault_ip = 0;",
        "    audio_mus_int88_pre(c);",
        "    uint16_t saved_cs = c->cs;",
        "    uint8_t saved_running = c->running;",
        "    c->cs = MUS_SEG;",
        "    push16(c, cpu_get_flags(c));",
        "    push16(c, saved_cs);",
        "    push16(c, 0xFFFF);",
        "    c->running = 1;",
        "    uint16_t ip = 0x0000;",
        "    while (c->running && ip != 0xFFFF) {",
        "        ip = mus_chunk(c, ip);",
        "    }",
        "    if (c->fault_ip) {",
        '        fprintf(stderr, "FATAL: uncompiled MUS target CS:0x%04X\\n", c->fault_ip);',
        "    }",
        "    c->cs = saved_cs;",
        "    c->running = saved_running;",
        "    audio_mus_int88_post(c);",
        "}",
    ]
    with open(c_path, "w", encoding="utf-8") as f:
        f.write("\n".join(c_lines) + "\n")
    print(f"  wrote recomp.h and zx_dispatch.c ({sum(len(v) for v in by_chunk.values())} ZX dispatch targets)")


def main():
    os.makedirs(OUT_DIR, exist_ok=True)
    zx_path = os.path.join(GAME_DIR, "ZX.BUM")
    mus_path = os.path.join(GAME_DIR, "MUS.BUM")
    with open(zx_path, "rb") as f:
        zx_raw = f.read()
    with open(mus_path, "rb") as f:
        mus_raw = f.read()
    zx_file_info = (len(zx_raw), hashlib.sha256(zx_raw).hexdigest())
    mus_file_info = (len(mus_raw), hashlib.sha256(mus_raw).hexdigest())

    zx_img = load_mz_image(zx_path)
    mus_img = load_mz_image(mus_path)

    print("Discovering ZX.BUM...")
    zx_insns, zx_targets = discover_zx(zx_img)
    print(f"  ZX.BUM: {len(zx_insns)} insns, {len(zx_targets)} jump/call targets")

    print("Discovering MUS.BUM...")
    mus_insns, mus_targets = discover_mus(mus_img)
    print(f"  MUS.BUM: {len(mus_insns)} insns, {len(mus_targets)} jump/call targets")

    print("Generating ZX C chunks...")
    zx_chunks = generate_module("zx", zx_insns, zx_targets, max_chunk_insns=950)
    print("Generating MUS C chunk...")
    mus_chunks = generate_module("mus", mus_insns, mus_targets, max_chunk_insns=5000)

    write_dispatch(zx_chunks, zx_insns, zx_targets, mus_chunks, mus_insns, mus_targets,
                   zx_file_info=zx_file_info, mus_file_info=mus_file_info)
    print("Done.")


if __name__ == "__main__":
    main()
