#include "gl_renderer.h"
#include <SDL_opengl.h>
#include <stdio.h>
#include <string.h>

#ifndef GL_RGBA8
#define GL_RGBA8 0x8058
#endif
#ifndef GL_CLAMP_TO_EDGE
#define GL_CLAMP_TO_EDGE 0x812F
#endif
#ifndef GL_ARRAY_BUFFER
#define GL_ARRAY_BUFFER 0x8892
#endif
#ifndef GL_STATIC_DRAW
#define GL_STATIC_DRAW 0x88E4
#endif
#ifndef GL_FRAGMENT_SHADER
#define GL_FRAGMENT_SHADER 0x8B30
#endif
#ifndef GL_VERTEX_SHADER
#define GL_VERTEX_SHADER 0x8B31
#endif
#ifndef GL_COMPILE_STATUS
#define GL_COMPILE_STATUS 0x8B81
#endif
#ifndef GL_LINK_STATUS
#define GL_LINK_STATUS 0x8B82
#endif
#ifndef GL_TEXTURE0
#define GL_TEXTURE0 0x84C0
#endif

typedef struct GlApi {
    PFNGLGENVERTEXARRAYSPROC        GenVertexArrays;
    PFNGLBINDVERTEXARRAYPROC        BindVertexArray;
    PFNGLDELETEVERTEXARRAYSPROC     DeleteVertexArrays;
    PFNGLGENBUFFERSPROC             GenBuffers;
    PFNGLBINDBUFFERPROC             BindBuffer;
    PFNGLBUFFERDATAPROC             BufferData;
    PFNGLDELETEBUFFERSPROC          DeleteBuffers;
    PFNGLCREATESHADERPROC           CreateShader;
    PFNGLSHADERSOURCEPROC           ShaderSource;
    PFNGLCOMPILESHADERPROC          CompileShader;
    PFNGLGETSHADERIVPROC            GetShaderiv;
    PFNGLGETSHADERINFOLOGPROC       GetShaderInfoLog;
    PFNGLDELETESHADERPROC           DeleteShader;
    PFNGLCREATEPROGRAMPROC          CreateProgram;
    PFNGLATTACHSHADERPROC           AttachShader;
    PFNGLLINKPROGRAMPROC            LinkProgram;
    PFNGLGETPROGRAMIVPROC           GetProgramiv;
    PFNGLGETPROGRAMINFOLOGPROC      GetProgramInfoLog;
    PFNGLUSEPROGRAMPROC             UseProgram;
    PFNGLDELETEPROGRAMPROC          DeleteProgram;
    PFNGLGETUNIFORMLOCATIONPROC     GetUniformLocation;
    PFNGLUNIFORM1IPROC              Uniform1i;
    PFNGLUNIFORM2FPROC              Uniform2f;
    PFNGLUNIFORM4FPROC              Uniform4f;
    PFNGLVERTEXATTRIBPOINTERPROC    VertexAttribPointer;
    PFNGLENABLEVERTEXATTRIBARRAYPROC EnableVertexAttribArray;
    PFNGLACTIVETEXTUREPROC          ActiveTexture;
} GlApi;

typedef struct GlProg {
    GLuint id;
    GLint  u_tex;
    GLint  u_tex_size;
    GLint  u_crop;
    GLint  u_out_size;
} GlProg;

static GlApi         g_gl;
static SDL_GLContext g_ctx = NULL;
static GLuint        g_vao = 0;
static GLuint        g_vbo = 0;
static GLuint        g_game_tex = 0;
static GLuint        g_osd_tex = 0;
static int           g_game_tex_w = 0;
static int           g_game_tex_h = 0;
static int           g_osd_tex_w = 0;
static int           g_osd_tex_h = 0;
static GlProg        g_progs[FILTER_COUNT];
static GlProg        g_osd_prog;

static int load_gl_sym(void *dst, const char *name) {
    void *p = SDL_GL_GetProcAddress(name);
    if (!p) {
        fprintf(stderr, "gl_renderer: missing GL symbol %s\n", name);
        return 0;
    }
    memcpy(dst, &p, sizeof(p));
    return 1;
}

static int load_gl_api(void) {
    memset(&g_gl, 0, sizeof(g_gl));
    int ok = 1;
    ok &= load_gl_sym(&g_gl.GenVertexArrays, "glGenVertexArrays");
    ok &= load_gl_sym(&g_gl.BindVertexArray, "glBindVertexArray");
    ok &= load_gl_sym(&g_gl.DeleteVertexArrays, "glDeleteVertexArrays");
    ok &= load_gl_sym(&g_gl.GenBuffers, "glGenBuffers");
    ok &= load_gl_sym(&g_gl.BindBuffer, "glBindBuffer");
    ok &= load_gl_sym(&g_gl.BufferData, "glBufferData");
    ok &= load_gl_sym(&g_gl.DeleteBuffers, "glDeleteBuffers");
    ok &= load_gl_sym(&g_gl.CreateShader, "glCreateShader");
    ok &= load_gl_sym(&g_gl.ShaderSource, "glShaderSource");
    ok &= load_gl_sym(&g_gl.CompileShader, "glCompileShader");
    ok &= load_gl_sym(&g_gl.GetShaderiv, "glGetShaderiv");
    ok &= load_gl_sym(&g_gl.GetShaderInfoLog, "glGetShaderInfoLog");
    ok &= load_gl_sym(&g_gl.DeleteShader, "glDeleteShader");
    ok &= load_gl_sym(&g_gl.CreateProgram, "glCreateProgram");
    ok &= load_gl_sym(&g_gl.AttachShader, "glAttachShader");
    ok &= load_gl_sym(&g_gl.LinkProgram, "glLinkProgram");
    ok &= load_gl_sym(&g_gl.GetProgramiv, "glGetProgramiv");
    ok &= load_gl_sym(&g_gl.GetProgramInfoLog, "glGetProgramInfoLog");
    ok &= load_gl_sym(&g_gl.UseProgram, "glUseProgram");
    ok &= load_gl_sym(&g_gl.DeleteProgram, "glDeleteProgram");
    ok &= load_gl_sym(&g_gl.GetUniformLocation, "glGetUniformLocation");
    ok &= load_gl_sym(&g_gl.Uniform1i, "glUniform1i");
    ok &= load_gl_sym(&g_gl.Uniform2f, "glUniform2f");
    ok &= load_gl_sym(&g_gl.Uniform4f, "glUniform4f");
    ok &= load_gl_sym(&g_gl.VertexAttribPointer, "glVertexAttribPointer");
    ok &= load_gl_sym(&g_gl.EnableVertexAttribArray, "glEnableVertexAttribArray");
    ok &= load_gl_sym(&g_gl.ActiveTexture, "glActiveTexture");
    return ok;
}

static const char *VS_FULLSCREEN =
    "#version 330 core\n"
    "layout(location = 0) in vec2 a_pos;\n"
    "layout(location = 1) in vec2 a_uv;\n"
    "out vec2 v_uv;\n"
    "void main() {\n"
    "    v_uv = a_uv;\n"
    "    gl_Position = vec4(a_pos, 0.0, 1.0);\n"
    "}\n";

static const char *FS_NEAREST =
    "#version 330 core\n"
    "uniform sampler2D u_tex;\n"
    "uniform vec2 u_tex_size;\n"
    "uniform vec4 u_crop;\n"
    "uniform vec2 u_out_size;\n"
    "in vec2 v_uv;\n"
    "out vec4 frag_color;\n"
    "void main() {\n"
    "    ivec2 cmin = ivec2(u_crop.xy);\n"
    "    ivec2 cmax = ivec2(u_crop.xy + u_crop.zw) - ivec2(1);\n"
    "    ivec2 p = clamp(ivec2(floor(u_crop.xy + v_uv * u_crop.zw)), cmin, cmax);\n"
    "    frag_color = vec4(texelFetch(u_tex, p, 0).rgb, 1.0);\n"
    "}\n";

static const char *FS_SHARP_BILINEAR =
    "#version 330 core\n"
    "uniform sampler2D u_tex;\n"
    "uniform vec2 u_tex_size;\n"
    "uniform vec4 u_crop;\n"
    "uniform vec2 u_out_size;\n"
    "in vec2 v_uv;\n"
    "out vec4 frag_color;\n"
    "void main() {\n"
    "    vec2 texel = u_crop.xy + v_uv * u_crop.zw;\n"
    "    vec2 scale = max(u_out_size / max(u_crop.zw, vec2(1.0)), vec2(1.0));\n"
    "    vec2 f = texel - 0.5;\n"
    "    vec2 i = floor(f);\n"
    "    vec2 s = fract(f);\n"
    "    vec2 s_sharp = clamp((s - 0.5) * scale + 0.5, 0.0, 1.0);\n"
    "    vec2 sample_px = clamp(i + 0.5 + s_sharp,\n"
    "                           u_crop.xy + 0.5,\n"
    "                           u_crop.xy + u_crop.zw - 0.5);\n"
    "    vec2 uv = sample_px / u_tex_size;\n"
    "    frag_color = vec4(texture(u_tex, uv).rgb, 1.0);\n"
    "}\n";

static const char *FS_XBRZ =
    "#version 330 core\n"
    "uniform sampler2D u_tex;\n"
    "uniform vec2 u_tex_size;\n"
    "uniform vec4 u_crop;\n"
    "uniform vec2 u_out_size;\n"
    "in vec2 v_uv;\n"
    "out vec4 frag_color;\n"
    "\n"
    "const float XBRZ_THRESH = 0.35;\n"
    "const float EQUAL_TOL   = 0.14;\n"
    "const float DOM_RATIO   = 2.2;\n"
    "const float STEEP_RATIO = 2.2;\n"
    "\n"
    "float cdist(vec3 a, vec3 b) {\n"
    "    vec3 d = a - b;\n"
    "    float y  =  0.299 * d.r + 0.587 * d.g + 0.114 * d.b;\n"
    "    float cb = -0.169 * d.r - 0.331 * d.g + 0.500 * d.b;\n"
    "    float cr =  0.500 * d.r - 0.419 * d.g - 0.081 * d.b;\n"
    "    return sqrt(48.0 * y * y + 7.0 * cb * cb + 6.0 * cr * cr);\n"
    "}\n"
    "\n"
    "bool ceq(vec3 a, vec3 b) {\n"
    "    return cdist(a, b) < EQUAL_TOL;\n"
    "}\n"
    "\n"
    "vec3 sample_px(ivec2 base, int dx, int dy, ivec2 cmin, ivec2 cmax) {\n"
    "    return texelFetch(u_tex, clamp(base + ivec2(dx, dy), cmin, cmax), 0).rgb;\n"
    "}\n"
    "\n"
    "/* Evaluate one corner quadrant oriented so (u,v) in [0,1]^2 points into the bottom-right corner.\n"
    "   Neighborhood layout around E (center):\n"
    "       A1 B1 C1\n"
    "    A0 A  B  C  C4\n"
    "    D0 D  E  F  F4\n"
    "    G0 G  H  I  I4\n"
    "       G5 H5 I5     */\n"
    "vec3 eval_corner(vec2 qf, float aa,\n"
    "                 vec3 A1, vec3 B1, vec3 C1,\n"
    "                 vec3 A0, vec3 A,  vec3 B,  vec3 C,  vec3 C4,\n"
    "                 vec3 D0, vec3 D,  vec3 E,  vec3 F,  vec3 F4,\n"
    "                 vec3 G0, vec3 G,  vec3 H,  vec3 I,  vec3 I4,\n"
    "                 vec3 G5, vec3 H5, vec3 I5) {\n"
    "    float d_fh = cdist(F, H);\n"
    "    if (ceq(E, F) && ceq(E, H)) return E;\n"
    "    if (d_fh > XBRZ_THRESH) return E;\n"
    "\n"
    "    float diag1 = cdist(B, F) + cdist(F, H5) + cdist(D, H) + cdist(H, F4) + 4.0 * cdist(E, I);\n"
    "    float diag2 = cdist(C, E) + cdist(E, G)  + cdist(F4, I) + cdist(I, H5) + 4.0 * d_fh;\n"
    "    bool do_blend = (diag2 < diag1) && !(ceq(E, B) && ceq(E, D)) && (cdist(E, F) > 0.08 && cdist(E, H) > 0.08);\n"
    "\n"
    "    /* Dominant edge check for 2:1 shallow / steep vs 1:1 diagonal */\n"
    "    float fg = cdist(F, G);\n"
    "    float hc = cdist(H, C);\n"
    "    bool have_shallow = (STEEP_RATIO * fg <= hc) && !ceq(E, G) && !ceq(D, G);\n"
    "    bool have_steep   = (STEEP_RATIO * hc <= fg) && !ceq(E, C) && !ceq(B, C);\n"
    "\n"
    "    /* Fallback anti-diagonal suppression when strong corner exists */\n"
    "    if (!do_blend) {\n"
    "        float alt = cdist(E, I);\n"
    "        if (alt > d_fh * DOM_RATIO && !ceq(E, F) && !ceq(E, H) && (ceq(F, H))) {\n"
    "            do_blend = (cdist(B, F) + cdist(D, H)) > (d_fh * 2.0);\n"
    "        }\n"
    "    }\n"
    "    if (!do_blend) return E;\n"
    "\n"
    "    /* Select closer of F and H to E for blending */\n"
    "    vec3 blend_col = (cdist(E, F) <= cdist(E, H)) ? F : H;\n"
    "\n"
    "    /* Compute signed distance to corner diagonal line in [0,1]^2 */\n"
    "    float dist;\n"
    "    if (have_shallow && !have_steep) {\n"
    "        /* Shallow 2:1 edge (horizontal bias): line from (0,1) to (1,0.5) -> 0.5*x + y = 1.0 */\n"
    "        dist = (0.5 * qf.x + qf.y) - 0.92;\n"
    "    } else if (have_steep && !have_shallow) {\n"
    "        /* Steep 2:1 edge (vertical bias): line from (1,0) to (0.5,1) -> x + 0.5*y = 1.0 */\n"
    "        dist = (qf.x + 0.5 * qf.y) - 0.92;\n"
    "    } else {\n"
    "        /* 1:1 diagonal edge: x + y = 1.35 */\n"
    "        dist = (qf.x + qf.y) - 1.35;\n"
    "    }\n"
    "\n"
    "    float w = smoothstep(-aa, aa, dist);\n"
    "    return mix(E, blend_col, w);\n"
    "}\n"
    "\n"
    "void main() {\n"
    "    ivec2 cmin = ivec2(u_crop.xy);\n"
    "    ivec2 cmax = ivec2(u_crop.xy + u_crop.zw) - ivec2(1);\n"
    "    vec2 texel = u_crop.xy + v_uv * u_crop.zw;\n"
    "    ivec2 pc = clamp(ivec2(floor(texel)), cmin, cmax);\n"
    "    vec2 f = fract(texel);\n"
    "\n"
    "    float scale = max(min(u_out_size.x / max(u_crop.z, 1.0),\n"
    "                          u_out_size.y / max(u_crop.w, 1.0)), 1.0);\n"
    "    float aa = clamp(1.1 / scale, 0.05, 0.38);\n"
    "\n"
    "    /* Fetch 5x5 neighborhood */\n"
    "    vec3 A1 = sample_px(pc, -1, -2, cmin, cmax);\n"
    "    vec3 B1 = sample_px(pc,  0, -2, cmin, cmax);\n"
    "    vec3 C1 = sample_px(pc,  1, -2, cmin, cmax);\n"
    "    vec3 A0 = sample_px(pc, -2, -1, cmin, cmax);\n"
    "    vec3 A  = sample_px(pc, -1, -1, cmin, cmax);\n"
    "    vec3 B  = sample_px(pc,  0, -1, cmin, cmax);\n"
    "    vec3 C  = sample_px(pc,  1, -1, cmin, cmax);\n"
    "    vec3 C4 = sample_px(pc,  2, -1, cmin, cmax);\n"
    "    vec3 D0 = sample_px(pc, -2,  0, cmin, cmax);\n"
    "    vec3 D  = sample_px(pc, -1,  0, cmin, cmax);\n"
    "    vec3 E  = sample_px(pc,  0,  0, cmin, cmax);\n"
    "    vec3 F  = sample_px(pc,  1,  0, cmin, cmax);\n"
    "    vec3 F4 = sample_px(pc,  2,  0, cmin, cmax);\n"
    "    vec3 G0 = sample_px(pc, -2,  1, cmin, cmax);\n"
    "    vec3 G  = sample_px(pc, -1,  1, cmin, cmax);\n"
    "    vec3 H  = sample_px(pc,  0,  1, cmin, cmax);\n"
    "    vec3 I  = sample_px(pc,  1,  1, cmin, cmax);\n"
    "    vec3 I4 = sample_px(pc,  2,  1, cmin, cmax);\n"
    "    vec3 G5 = sample_px(pc, -1,  2, cmin, cmax);\n"
    "    vec3 H5 = sample_px(pc,  0,  2, cmin, cmax);\n"
    "    vec3 I5 = sample_px(pc,  1,  2, cmin, cmax);\n"
    "\n"
    "    vec3 out_col = E;\n"
    "    if (f.x >= 0.5 && f.y >= 0.5) {\n"
    "        /* Bottom-Right quadrant (0 deg) */\n"
    "        vec2 qf = (f - vec2(0.5, 0.5)) * 2.0;\n"
    "        out_col = eval_corner(qf, aa,\n"
    "                              A1, B1, C1, A0, A, B, C, C4, D0, D, E, F, F4, G0, G, H, I, I4, G5, H5, I5);\n"
    "    } else if (f.x < 0.5 && f.y >= 0.5) {\n"
    "        /* Bottom-Left quadrant (90 deg CW: E's left=D, down=H -> rotate 90) */\n"
    "        vec2 qf = vec2(0.5 - f.x, f.y - 0.5) * 2.0;\n"
    "        out_col = eval_corner(qf, aa,\n"
    "                              C1, B1, A1, C4, C, B, A, A0, F4, F, E, D, D0, I4, I, H, G, G0, I5, H5, G5);\n"
    "    } else if (f.x >= 0.5 && f.y < 0.5) {\n"
    "        /* Top-Right quadrant (vertical mirror) */\n"
    "        vec2 qf = vec2(f.x - 0.5, 0.5 - f.y) * 2.0;\n"
    "        out_col = eval_corner(qf, aa,\n"
    "                              G5, H5, I5, G0, G, H, I, I4, D0, D, E, F, F4, A0, A, B, C, C4, A1, B1, C1);\n"
    "    } else {\n"
    "        /* Top-Left quadrant (180 deg) */\n"
    "        vec2 qf = vec2(0.5 - f.x, 0.5 - f.y) * 2.0;\n"
    "        out_col = eval_corner(qf, aa,\n"
    "                              I5, H5, G5, I4, I, H, G, G0, F4, F, E, D, D0, C4, C, B, A, A0, C1, B1, A1);\n"
    "    }\n"
    "\n"
    "    frag_color = vec4(out_col, 1.0);\n"
    "}\n";

static const char *FS_CRT =
    "#version 330 core\n"
    "uniform sampler2D u_tex;\n"
    "uniform vec2 u_tex_size;\n"
    "uniform vec4 u_crop;\n"
    "uniform vec2 u_out_size;\n"
    "in vec2 v_uv;\n"
    "out vec4 frag_color;\n"
    "\n"
    "vec2 crt_curve(vec2 uv) {\n"
    "    vec2 cc = uv - 0.5;\n"
    "    float r2 = dot(cc, cc);\n"
    "    return uv + cc * r2 * 0.064;\n"
    "}\n"
    "\n"
    "vec3 sample_sharp(vec2 uv_clamped) {\n"
    "    vec2 texel = u_crop.xy + uv_clamped * u_crop.zw;\n"
    "    vec2 scale = max(u_out_size / max(u_crop.zw, vec2(1.0)), vec2(1.0));\n"
    "    vec2 f = texel - 0.5;\n"
    "    vec2 i = floor(f);\n"
    "    vec2 s = fract(f);\n"
    "    vec2 s_sharp = clamp((s - 0.5) * vec2(scale.x, scale.y * 0.85) + 0.5, 0.0, 1.0);\n"
    "    vec2 px = clamp(i + 0.5 + s_sharp, u_crop.xy + 0.5, u_crop.xy + u_crop.zw - 0.5);\n"
    "    return texture(u_tex, px / u_tex_size).rgb;\n"
    "}\n"
    "\n"
    "void main() {\n"
    "    vec2 cuv = crt_curve(v_uv);\n"
    "    if (cuv.x < 0.0 || cuv.x > 1.0 || cuv.y < 0.0 || cuv.y > 1.0) {\n"
    "        frag_color = vec4(0.0, 0.0, 0.0, 1.0);\n"
    "        return;\n"
    "    }\n"
    "\n"
    "    vec3 col = sample_sharp(cuv);\n"
    "\n"
    "    /* Soft 5-tap phosphor bloom / halation */\n"
    "    vec2 off = 1.15 / u_tex_size;\n"
    "    vec2 base_uv = clamp(u_crop.xy + cuv * u_crop.zw,\n"
    "                         u_crop.xy + 0.5, u_crop.xy + u_crop.zw - 0.5) / u_tex_size;\n"
    "    vec2 uv_min = (u_crop.xy + 0.5) / u_tex_size;\n"
    "    vec2 uv_max = (u_crop.xy + u_crop.zw - 0.5) / u_tex_size;\n"
    "    vec3 bloom = texture(u_tex, clamp(base_uv + vec2( off.x, 0.0), uv_min, uv_max)).rgb\n"
    "               + texture(u_tex, clamp(base_uv + vec2(-off.x, 0.0), uv_min, uv_max)).rgb\n"
    "               + texture(u_tex, clamp(base_uv + vec2(0.0,  off.y), uv_min, uv_max)).rgb\n"
    "               + texture(u_tex, clamp(base_uv + vec2(0.0, -off.y), uv_min, uv_max)).rgb;\n"
    "    bloom *= 0.25;\n"
    "    col = col + bloom * 0.11;\n"
    "\n"
    "    /* Brightness-modulated Gaussian scanlines */\n"
    "    float y_px = cuv.y * u_crop.w;\n"
    "    float scan_d = fract(y_px) - 0.5;\n"
    "    float luma = dot(col, vec3(0.299, 0.587, 0.114));\n"
    "    float sigma = mix(0.26, 0.42, luma);\n"
    "    float scan = exp(-(scan_d * scan_d) / (2.0 * sigma * sigma));\n"
    "    col *= mix(0.58, 1.06, scan);\n"
    "\n"
    "    /* Subtle aperture grille RGB phosphor mask */\n"
    "    float m = mod(floor(gl_FragCoord.x), 3.0);\n"
    "    vec3 mask = vec3(0.91);\n"
    "    if (m < 0.5) mask.r = 1.07;\n"
    "    else if (m < 1.5) mask.g = 1.07;\n"
    "    else mask.b = 1.07;\n"
    "    col *= mask;\n"
    "\n"
    "    /* Gentle bezel corner vignette */\n"
    "    vec2 edge = min(cuv, 1.0 - cuv);\n"
    "    float vig = smoothstep(0.0, 0.015, edge.x) * smoothstep(0.0, 0.015, edge.y);\n"
    "    col *= vig * 1.08;\n"
    "\n"
    "    frag_color = vec4(clamp(col, 0.0, 1.0), 1.0);\n"
    "}\n";

static const char *FS_OSD =
    "#version 330 core\n"
    "uniform sampler2D u_tex;\n"
    "in vec2 v_uv;\n"
    "out vec4 frag_color;\n"
    "void main() {\n"
    "    frag_color = texture(u_tex, v_uv);\n"
    "}\n";

static GLuint compile_shader(GLenum type, const char *src, const char *label) {
    GLuint s = g_gl.CreateShader(type);
    if (!s) return 0;
    g_gl.ShaderSource(s, 1, &src, NULL);
    g_gl.CompileShader(s);
    GLint ok = 0;
    g_gl.GetShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        char log[1024];
        g_gl.GetShaderInfoLog(s, (GLsizei)sizeof(log), NULL, log);
        fprintf(stderr, "gl_renderer: shader compile failed (%s): %s\n", label, log);
        g_gl.DeleteShader(s);
        return 0;
    }
    return s;
}

static int build_program(GlProg *out, const char *fs_src, const char *label) {
    memset(out, 0, sizeof(*out));
    GLuint vs = compile_shader(GL_VERTEX_SHADER, VS_FULLSCREEN, "vs_fullscreen");
    if (!vs) return 0;
    GLuint fs = compile_shader(GL_FRAGMENT_SHADER, fs_src, label);
    if (!fs) {
        g_gl.DeleteShader(vs);
        return 0;
    }
    GLuint prog = g_gl.CreateProgram();
    g_gl.AttachShader(prog, vs);
    g_gl.AttachShader(prog, fs);
    g_gl.LinkProgram(prog);
    g_gl.DeleteShader(vs);
    g_gl.DeleteShader(fs);

    GLint ok = 0;
    g_gl.GetProgramiv(prog, GL_LINK_STATUS, &ok);
    if (!ok) {
        char log[1024];
        g_gl.GetProgramInfoLog(prog, (GLsizei)sizeof(log), NULL, log);
        fprintf(stderr, "gl_renderer: program link failed (%s): %s\n", label, log);
        g_gl.DeleteProgram(prog);
        return 0;
    }

    out->id = prog;
    out->u_tex = g_gl.GetUniformLocation(prog, "u_tex");
    out->u_tex_size = g_gl.GetUniformLocation(prog, "u_tex_size");
    out->u_crop = g_gl.GetUniformLocation(prog, "u_crop");
    out->u_out_size = g_gl.GetUniformLocation(prog, "u_out_size");
    return 1;
}

int gl_renderer_init(SDL_Window *win, int vsync) {
    g_ctx = SDL_GL_CreateContext(win);
    if (!g_ctx) {
        fprintf(stderr, "gl_renderer: SDL_GL_CreateContext failed: %s\n", SDL_GetError());
        return 0;
    }
    if (!load_gl_api()) {
        gl_renderer_shutdown();
        return 0;
    }
    gl_renderer_set_vsync(vsync);

    static const float quad_verts[16] = {
        /* x,     y,    u,    v */
        -1.0f, -1.0f, 0.0f, 1.0f,
         1.0f, -1.0f, 1.0f, 1.0f,
        -1.0f,  1.0f, 0.0f, 0.0f,
         1.0f,  1.0f, 1.0f, 0.0f
    };

    g_gl.GenVertexArrays(1, &g_vao);
    g_gl.BindVertexArray(g_vao);
    g_gl.GenBuffers(1, &g_vbo);
    g_gl.BindBuffer(GL_ARRAY_BUFFER, g_vbo);
    g_gl.BufferData(GL_ARRAY_BUFFER, (GLsizeiptr)sizeof(quad_verts), quad_verts, GL_STATIC_DRAW);
    g_gl.VertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 4 * (GLsizei)sizeof(float), (const void *)0);
    g_gl.EnableVertexAttribArray(0);
    g_gl.VertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, 4 * (GLsizei)sizeof(float), (const void *)(2 * sizeof(float)));
    g_gl.EnableVertexAttribArray(1);
    g_gl.BindVertexArray(0);

    glGenTextures(1, &g_game_tex);
    glBindTexture(GL_TEXTURE_2D, g_game_tex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);

    glGenTextures(1, &g_osd_tex);
    glBindTexture(GL_TEXTURE_2D, g_osd_tex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);
    glBindTexture(GL_TEXTURE_2D, 0);

    g_game_tex_w = 0;
    g_game_tex_h = 0;
    g_osd_tex_w = 0;
    g_osd_tex_h = 0;

    int ok = 1;
    ok &= build_program(&g_progs[FILTER_NEAREST], FS_NEAREST, "nearest");
    ok &= build_program(&g_progs[FILTER_SHARP_BILINEAR], FS_SHARP_BILINEAR, "sharp_bilinear");
    ok &= build_program(&g_progs[FILTER_XBRZ], FS_XBRZ, "xbrz");
    ok &= build_program(&g_progs[FILTER_CRT], FS_CRT, "crt");
    ok &= build_program(&g_osd_prog, FS_OSD, "osd");

    if (!ok || glGetError() != GL_NO_ERROR) {
        gl_renderer_shutdown();
        return 0;
    }

    return 1;
}

void gl_renderer_shutdown(void) {
    if (g_ctx) {
        for (int i = 0; i < FILTER_COUNT; i++) {
            if (g_progs[i].id && g_gl.DeleteProgram) {
                g_gl.DeleteProgram(g_progs[i].id);
            }
            memset(&g_progs[i], 0, sizeof(g_progs[i]));
        }
        if (g_osd_prog.id && g_gl.DeleteProgram) {
            g_gl.DeleteProgram(g_osd_prog.id);
        }
        memset(&g_osd_prog, 0, sizeof(g_osd_prog));

        if (g_game_tex) { glDeleteTextures(1, &g_game_tex); g_game_tex = 0; }
        if (g_osd_tex)  { glDeleteTextures(1, &g_osd_tex);  g_osd_tex = 0; }
        if (g_vbo && g_gl.DeleteBuffers) { g_gl.DeleteBuffers(1, &g_vbo); g_vbo = 0; }
        if (g_vao && g_gl.DeleteVertexArrays) { g_gl.DeleteVertexArrays(1, &g_vao); g_vao = 0; }

        SDL_GL_DeleteContext(g_ctx);
        g_ctx = NULL;
    }
    g_game_tex_w = 0;
    g_game_tex_h = 0;
    g_osd_tex_w = 0;
    g_osd_tex_h = 0;
}

void gl_renderer_set_vsync(int vsync) {
    if (!g_ctx) return;
    if (vsync) {
        if (SDL_GL_SetSwapInterval(-1) < 0) {
            SDL_GL_SetSwapInterval(1);
        }
    } else {
        SDL_GL_SetSwapInterval(0);
    }
}

void gl_renderer_present(const uint32_t *fb_rgba, int fb_w, int fb_h,
                         int crop_x, int crop_y, int crop_w, int crop_h,
                         int win_w, int win_h,
                         int vp_x, int vp_y, int vp_w, int vp_h,
                         VideoFilter filter,
                         const uint32_t *osd_rgba, int osd_w, int osd_h,
                         int osd_dirty, int osd_visible) {
    if (!g_ctx) return;
    if ((int)filter < 0 || filter >= FILTER_COUNT) filter = FILTER_NEAREST;

    g_gl.ActiveTexture(GL_TEXTURE0);
    glBindTexture(GL_TEXTURE_2D, g_game_tex);

    GLint tex_filter = (filter == FILTER_SHARP_BILINEAR || filter == FILTER_CRT) ? GL_LINEAR : GL_NEAREST;
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, tex_filter);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, tex_filter);

    if (g_game_tex_w != fb_w || g_game_tex_h != fb_h) {
        glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, fb_w, fb_h, 0, GL_RGBA, GL_UNSIGNED_BYTE, fb_rgba);
        g_game_tex_w = fb_w;
        g_game_tex_h = fb_h;
    } else {
        glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, fb_w, fb_h, GL_RGBA, GL_UNSIGNED_BYTE, fb_rgba);
    }

    glViewport(0, 0, win_w, win_h);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);
    glDisable(GL_BLEND);

    /* OpenGL viewport Y=0 is at the bottom of the window */
    int gl_vp_y = win_h - (vp_y + vp_h);
    glViewport(vp_x, gl_vp_y, vp_w, vp_h);

    const GlProg *p = &g_progs[filter];
    g_gl.UseProgram(p->id);
    if (p->u_tex >= 0)      g_gl.Uniform1i(p->u_tex, 0);
    if (p->u_tex_size >= 0) g_gl.Uniform2f(p->u_tex_size, (float)fb_w, (float)fb_h);
    if (p->u_crop >= 0)     g_gl.Uniform4f(p->u_crop, (float)crop_x, (float)crop_y, (float)crop_w, (float)crop_h);
    if (p->u_out_size >= 0) g_gl.Uniform2f(p->u_out_size, (float)vp_w, (float)vp_h);

    g_gl.BindVertexArray(g_vao);
    glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);

    if (osd_visible && osd_rgba) {
        glBindTexture(GL_TEXTURE_2D, g_osd_tex);
        if (g_osd_tex_w != osd_w || g_osd_tex_h != osd_h) {
            glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA8, osd_w, osd_h, 0, GL_RGBA, GL_UNSIGNED_BYTE, osd_rgba);
            g_osd_tex_w = osd_w;
            g_osd_tex_h = osd_h;
        } else if (osd_dirty) {
            glTexSubImage2D(GL_TEXTURE_2D, 0, 0, 0, osd_w, osd_h, GL_RGBA, GL_UNSIGNED_BYTE, osd_rgba);
        }

        glViewport(0, 0, win_w, win_h);
        glEnable(GL_BLEND);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);
        g_gl.UseProgram(g_osd_prog.id);
        if (g_osd_prog.u_tex >= 0) g_gl.Uniform1i(g_osd_prog.u_tex, 0);
        glDrawArrays(GL_TRIANGLE_STRIP, 0, 4);
        glDisable(GL_BLEND);
    }

    g_gl.BindVertexArray(0);
    g_gl.UseProgram(0);
}

int gl_renderer_selftest(void) {
    if (SDL_InitSubSystem(SDL_INIT_VIDEO) < 0) {
        fprintf(stderr, "gl_renderer_selftest: SDL_InitSubSystem failed: %s\n", SDL_GetError());
        return 1;
    }

    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
    SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);
    SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);

    SDL_Window *win = SDL_CreateWindow("Cool Spot GL Test",
                                       SDL_WINDOWPOS_UNDEFINED, SDL_WINDOWPOS_UNDEFINED,
                                       640, 360,
                                       SDL_WINDOW_OPENGL | SDL_WINDOW_HIDDEN);
    if (!win) {
        fprintf(stderr, "gl_renderer_selftest: SDL_CreateWindow failed: %s\n", SDL_GetError());
        SDL_QuitSubSystem(SDL_INIT_VIDEO);
        return 1;
    }

    if (!gl_renderer_init(win, 0)) {
        SDL_DestroyWindow(win);
        SDL_QuitSubSystem(SDL_INIT_VIDEO);
        return 1;
    }

    static uint32_t test_fb[320 * 200];
    static uint32_t test_wide_fb[410 * 192];
    static uint32_t test_osd[640 * 360];
    for (int i = 0; i < 320 * 200; i++) {
        test_fb[i] = 0xFF3322CCu;
    }
    for (int i = 0; i < 410 * 192; i++) {
        test_wide_fb[i] = 0xFF4499EEu;
    }
    test_osd[0] = 0x80FFFFFFu;

    for (int f = 0; f < FILTER_COUNT; f++) {
        gl_renderer_present(test_fb, 320, 200, 16, 0, 288, 192,
                            640, 360, 40, 0, 560, 360,
                            (VideoFilter)f, test_osd, 640, 360, 1, 1);
        GLenum err = glGetError();
        if (err != GL_NO_ERROR) {
            fprintf(stderr, "gl_renderer_selftest: GL error 0x%X on filter %d\n", (unsigned)err, f);
            gl_renderer_shutdown();
            SDL_DestroyWindow(win);
            SDL_QuitSubSystem(SDL_INIT_VIDEO);
            return 1;
        }
        gl_renderer_present(test_wide_fb, 410, 192, 0, 0, 410, 192,
                            640, 360, 0, 0, 640, 360,
                            (VideoFilter)f, test_osd, 640, 360, 1, 1);
        err = glGetError();
        if (err != GL_NO_ERROR) {
            fprintf(stderr, "gl_renderer_selftest: GL error 0x%X on wide filter %d\n", (unsigned)err, f);
            gl_renderer_shutdown();
            SDL_DestroyWindow(win);
            SDL_QuitSubSystem(SDL_INIT_VIDEO);
            return 1;
        }
    }

    SDL_GL_SwapWindow(win);
    gl_renderer_shutdown();
    SDL_DestroyWindow(win);
    SDL_QuitSubSystem(SDL_INIT_VIDEO);

    printf("GL_SHADER_SELFTEST_OK\n");
    return 0;
}
