cmake_minimum_required(VERSION 3.16)
project(coolspot C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

find_package(SDL2 REQUIRED)

file(GLOB RECOMP_SOURCES "${CMAKE_CURRENT_SOURCE_DIR}/src/recomp/*.c")
set(RUNTIME_SOURCES
    src/runtime/main.c
    src/runtime/config.c
    src/runtime/osd.c
    src/runtime/menu.c
    src/runtime/savestate.c
    src/runtime/gl_renderer.c
    src/runtime/dos_bios.c
    src/runtime/opl2.c
    src/runtime/audio_ext.c
    src/runtime/audio.c
    src/runtime/scene.c
    src/runtime/video.c
    src/runtime/input.c
)

if(WIN32 OR MINGW)
    add_executable(coolspot WIN32 ${RUNTIME_SOURCES} ${RECOMP_SOURCES})
else()
    add_executable(coolspot ${RUNTIME_SOURCES} ${RECOMP_SOURCES})
endif()
target_include_directories(coolspot PRIVATE ${SDL2_INCLUDE_DIRS} src/runtime src/recomp)
if(WIN32 OR MINGW)
    target_link_libraries(coolspot PRIVATE ${SDL2_LIBRARIES} opengl32 m)
else()
    find_package(OpenGL REQUIRED)
    target_link_libraries(coolspot PRIVATE ${SDL2_LIBRARIES} OpenGL::GL m)
endif()

if(MINGW)
    target_link_options(coolspot PRIVATE -static-libgcc -mwindows)
endif()
