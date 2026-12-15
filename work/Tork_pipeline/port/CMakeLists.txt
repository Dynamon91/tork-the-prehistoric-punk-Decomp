cmake_minimum_required(VERSION 3.20)

# ============================================================================
# Tork: Prehistoric Punk - Static Recompilation
#
# Copy this template to your game project root and customize:
#   1. Change the project name below
#   2. Set XBOXRECOMP_DIR to where you cloned xboxrecomp
#   3. Adjust source file lists as you add game-specific code
#   4. Add any game-specific compile definitions or link libraries
# ============================================================================

# C and C++: the runtime's renderer has C++ in it (the DXC loader, VMA),
# so the executable links with the C++ driver and its standard library.
# Tork's recovered pointer relocation routines use C++ as well.
project(tork_recomp C CXX)

# SDL enables the RC language later. Give it a canonical compiler path;
# windres otherwise remains relative to the build directory in build.ninja.
if(WIN32 AND NOT MSVC)
    get_filename_component(TORK_MINGW_BIN "${CMAKE_CXX_COMPILER}" DIRECTORY)
    file(REAL_PATH "${TORK_MINGW_BIN}" TORK_MINGW_BIN)
    if(EXISTS "${TORK_MINGW_BIN}/windres.exe")
        set(CMAKE_RC_COMPILER "${TORK_MINGW_BIN}/windres.exe" CACHE FILEPATH
            "Windows resource compiler" FORCE)
        set(CMAKE_RC_COMPILER "${TORK_MINGW_BIN}/windres.exe")
    endif()
endif()

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# Common definitions
add_compile_definitions(
    WIN32_LEAN_AND_MEAN
    NOMINMAX
)

# The runtime's Windows fiber-stack check uses GetCurrentThreadStackLimits,
# introduced in Windows 8. MinGW hides its declaration unless this target is
# explicit; modern Windows hosts satisfy it.
if(WIN32)
    add_compile_definitions(_WIN32_WINNT=0x0602)
endif()

# ── xboxrecomp toolkit ──────────────────────────────────────────
#
# Option A: xboxrecomp as a subdirectory (simplest)
#   Place xboxrecomp/ next to your game project and use a relative path.
#
# Option B: find_package (if you install xboxrecomp system-wide)
#   find_package(xboxrecomp REQUIRED)
#
# Adjust this path to point to your xboxrecomp clone:
set(XBOXRECOMP_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../../DirectXbox-Recomp" CACHE PATH
    "Path to the xboxrecomp toolkit root directory")

# The bundled MinGW SDK exposes GetCurrentThreadStackLimits from kernel32,
# but omits the API-set import library name used by the runtime's MSVC path.
# Route that dependency to the equivalent system import library for this host.
if(WIN32 AND NOT MSVC AND NOT TARGET api-ms-win-core-synch-l1-2-0)
    add_library(api-ms-win-core-synch-l1-2-0 INTERFACE IMPORTED GLOBAL)
    set_property(TARGET api-ms-win-core-synch-l1-2-0 PROPERTY
        INTERFACE_LINK_LIBRARIES "kernel32;synchronization")
endif()

# ── Bring-up diagnostics ────────────────────────────────────────
#
# ebx/esi/edi are callee-saved on x86 and the recompiler keeps them in globals,
# so a function whose epilogue did not lift correctly corrupts its *caller*.
# There is no crash and no message where the failure happens: the caller
# carries on with a wrong loop cursor or a wrong `this` and faults somewhere
# unrelated, often several frames away.
#
# With this on, every call -- direct and indirect -- checks that ebx, esi and
# edi came back unchanged and that esp came back at least 4 higher, and names
# the offending function. Off by default because it costs a few compares per
# call; leave it on until a title boots.
#
# Directory scope, and set before add_subdirectory, deliberately: the check is
# emitted into generated game code but recomp_abi_violation_log() is compiled
# into xbox_kernel. Defining it on the game target alone builds the calls
# without the callee and fails to link.
option(RECOMP_ABI_CHECK "Verify callee-saved registers across every call" OFF)
if(RECOMP_ABI_CHECK)
    add_compile_definitions(RECOMP_ABI_CHECK)
    message(STATUS "ABI check enabled: callee-saved registers verified per call")
endif()

# Add xboxrecomp as a subdirectory -- this builds all 6 runtime libraries
# and provides the 'xboxrecomp' umbrella target to link against.
add_subdirectory(${XBOXRECOMP_DIR} ${CMAKE_BINARY_DIR}/xboxrecomp)

# ── Recompiled game executable ──────────────────────────────────

# Collect generated recompiled code.
# The recomp pipeline outputs files into src/recomp/gen/.
# With --split 250 (scripts/recompile.py's default), you get recomp_0000.c, recomp_0001.c, etc.
# CONFIGURE_DEPENDS so re-running the recompiler picks up added/removed files
# without a manual re-configure. A plain GLOB is evaluated once at configure
# time, so a newly generated file (an extra chunk, recomp_stubs_unresolved.c)
# is silently left out of the build and shows up as unresolved externals.
file(GLOB RECOMP_GEN_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/../generated_norm/*.c")

# Keep the lift reproducible. Replace only the six US branches checked
# against the executable by audit_tork_branches.py, in a build-local copy.
set(stubs "${CMAKE_CURRENT_SOURCE_DIR}/../generated_norm/recomp_stubs_unresolved.c")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${stubs}")
file(READ "${stubs}" stub_source)
foreach(addr 0013BA91 0013EB6C 0013F6E2 0013F83E 0013F867 001BA425)
    set(signature "void sub_${addr}(void) { recomp_stub_missing(")
    string(FIND "${stub_source}" "${signature}" stub_at)
    if(stub_at EQUAL -1)
        message(FATAL_ERROR "Recheck the recovered Tork branch at ${addr} against the new lift")
    endif()
    string(REGEX REPLACE "void sub_${addr}[(]void[)] [^\n]*" "" stub_source "${stub_source}")
endforeach()
list(FILTER RECOMP_GEN_SOURCES EXCLUDE REGEX "/recomp_stubs_unresolved[.]c$")
file(CONFIGURE OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/tork_remaining_stubs.c" CONTENT "${stub_source}" @ONLY)
list(APPEND RECOMP_GEN_SOURCES "${CMAKE_CURRENT_BINARY_DIR}/tork_remaining_stubs.c")
unset(stub_source)

# Keep the lift available as a reference. Rename only the two definitions
# and the reference remapper's own lookup in a build-local copy. All callers
# (including the dispatch table) keep the original public entry points.
get_filename_component(heap_chunk "${CMAKE_CURRENT_SOURCE_DIR}/../generated_norm/recomp_0011.c" ABSOLUTE)
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS "${heap_chunk}")
file(READ "${heap_chunk}" heap_source)
foreach(addr 00058910 00058980)
    if(NOT heap_source MATCHES "void sub_${addr}\\(void\\)")
        message(FATAL_ERROR "Locate Tork sub_${addr} in the regenerated sources before building")
    endif()
    string(REPLACE "void sub_${addr}(void)" "void lifted_${addr}(void)" heap_source "${heap_source}")
endforeach()
string(REPLACE "0x0005898Cu); RECOMP_ABI_CALL_POP(0x00058910u, sub_00058910,"
               "0x0005898Cu); RECOMP_ABI_CALL_POP(0x00058910u, lifted_00058910,"
               heap_source "${heap_source}")
list(FILTER RECOMP_GEN_SOURCES EXCLUDE REGEX "/recomp_0011[.]c$")
file(CONFIGURE OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/tork_heap_lift.c" CONTENT "${heap_source}" @ONLY)
list(APPEND RECOMP_GEN_SOURCES "${CMAKE_CURRENT_BINARY_DIR}/tork_heap_lift.c")
# The optional comparison executable requires no game files at runtime.
string(FIND "${heap_source}" "void lifted_00058910(void)" first_lookup)
string(FIND "${heap_source}" "/**\n * sub_000589D0" after_lookup)
if(after_lookup LESS_EQUAL first_lookup)
    message(FATAL_ERROR "Could not isolate the two Tork relocation functions")
endif()
math(EXPR lookup_length "${after_lookup} - ${first_lookup}")
string(SUBSTRING "${heap_source}" ${first_lookup} ${lookup_length} lookup_source)
file(CONFIGURE OUTPUT "${CMAKE_CURRENT_BINARY_DIR}/relocation_reference.c"
    CONTENT "#define RECOMP_GENERATED_CODE\n#define RECOMP_NO_BACKEDGE\n#include \"recomp_funcs.h\"\n${lookup_source}" @ONLY)
add_executable(tork_relocation_check EXCLUDE_FROM_ALL checks/relocation.cpp
    src/tork_relocation.cpp "${CMAKE_CURRENT_BINARY_DIR}/relocation_reference.c")
target_compile_features(tork_relocation_check PRIVATE cxx_std_17)
target_include_directories(tork_relocation_check PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/../generated_norm")
add_executable(tork_audio_check EXCLUDE_FROM_ALL checks/audio.c
    "${XBOXRECOMP_DIR}/src/hle/dsound_buffer_model.c")
target_include_directories(tork_audio_check PRIVATE "${XBOXRECOMP_DIR}/src/hle")
add_executable(tork_branch_check EXCLUDE_FROM_ALL checks/branches.c)
unset(heap_source)

# Core game sources
set(GAME_SOURCES
    src/main.c
    src/recomp_manual.c
    src/tork_runtime_entries.c
    src/tork_script_entries.c
    src/tork_branch_entries.c
    src/tork_relocation.cpp
    # Add game-specific sources here, e.g.:
    # src/asset_loader.c
    # src/custom_renderer.c
)

# The recomp pipeline also generates a dispatch header and function declarations.
# These are included by the generated .c files:
#   src/recomp/gen/recomp_funcs.h    - extern declarations for all recompiled functions
#   src/recomp/recomp_dispatch.h     - binary search dispatch table
#   src/recomp/recomp_types.h        - register model, ICALL macros, MEM helpers

add_executable(${PROJECT_NAME}
    ${GAME_SOURCES}
    ${RECOMP_GEN_SOURCES}
)
target_compile_features(${PROJECT_NAME} PRIVATE cxx_std_17)
# Keep the first MinGW bring-up executable attached to a console so its boot
# diagnostics remain visible. MSVC release builds can opt into WinMain later.
if(WIN32 AND MSVC)
    set_target_properties(${PROJECT_NAME} PROPERTIES WIN32_EXECUTABLE ON)
endif()

# Link against the xboxrecomp umbrella target (all 6 runtime libraries)
target_link_libraries(${PROJECT_NAME} PRIVATE xboxrecomp)

# Include paths for generated recomp headers
target_include_directories(${PROJECT_NAME} PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/src
    ${CMAKE_CURRENT_SOURCE_DIR}/src/recomp
    ${CMAKE_CURRENT_SOURCE_DIR}/../generated_norm
    ${XBOXRECOMP_DIR}/include
)

# Host libraries needed at link time. Off Windows the runtime libraries
# bring their own (pthreads, dl, SDL3 and its frameworks).
if(WIN32)
    target_link_libraries(${PROJECT_NAME} PRIVATE
        d3d11
        dxgi
        dxguid
        xinput
        winmm
        # Lets the fault handler resolve the host RIP back to the generated
        # function's symbol, i.e. to the guest function that faulted.
        dbghelp
    )
else()
    # The same for the POSIX fault report, which names a host pc with
    # dladdr: that sees only exported symbols, so export the generated
    # functions (-rdynamic on Linux; a Mach-O executable exports them as is).
    set_target_properties(${PROJECT_NAME} PROPERTIES ENABLE_EXPORTS ON)
endif()

# The LLVM-MinGW build links libc++ and libunwind dynamically. Keep their
# runtime DLLs beside the executable so a normal launch reaches game code.
if(WIN32 AND NOT MSVC)
    foreach(TORK_RUNTIME_DLL libc++.dll libunwind.dll)
        if(EXISTS "${TORK_MINGW_BIN}/${TORK_RUNTIME_DLL}")
            add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD
                COMMAND ${CMAKE_COMMAND} -E copy_if_different
                    "${TORK_MINGW_BIN}/${TORK_RUNTIME_DLL}"
                    "$<TARGET_FILE_DIR:${PROJECT_NAME}>/${TORK_RUNTIME_DLL}"
                VERBATIM)
        endif()
    endforeach()
endif()

# MSVC-specific: large address aware, increase section limit for big generated files
if(MSVC)
    target_link_options(${PROJECT_NAME} PRIVATE
        /LARGEADDRESSAWARE
        # A PDB in every configuration, so the crash handler's SymFromAddr can
        # name the generated function a host RIP is in. Linker-only: without
        # /Zi it holds public symbols -- every sub_XXXXXXXX -- and costs no
        # recompile of the large generated files.
        /DEBUG
    )
    # The generated code files can be very large. Increase object file section
    # limit, and compile them in parallel: MSBuild only parallelises across
    # projects, so without /MP the 36 generated files of a 36,000-function
    # title compile one after another on a single core.
    target_compile_options(${PROJECT_NAME} PRIVATE /bigobj /MP)

    # Drop MSVC's Debug runtime checks. /RTC1 traps a local read before its
    # first write, and lifted code does that deliberately: an fpo_leaf function
    # inherits its caller's frame, so it reads ebp before assigning it and
    # picks the value up from g_seh_ebp. That is correct by design here, but
    # /RTC1 cannot know it and aborts through a message box -- which never
    # reaches stderr, so the run looks like a silent hang at the first lifted
    # frame. Debug is the configuration bring-up uses, so this cannot stay on.
    string(REGEX REPLACE "/RTC[1csu]+" "" CMAKE_C_FLAGS_DEBUG "${CMAKE_C_FLAGS_DEBUG}")
endif()

# ── Game-specific additions ─────────────────────────────────────
#
# Add any game-specific libraries, loaders, or custom renderers below.
# Examples:
#
# # Custom texture loader for your game's format
# target_sources(${PROJECT_NAME} PRIVATE src/texture_loader.c)
#
# # If your game uses RenderWare, you may need a RW bridge layer
# target_sources(${PROJECT_NAME} PRIVATE src/rw_bridge.c)
#
# # Additional compile definitions for debugging
# target_compile_definitions(${PROJECT_NAME} PRIVATE
#     ENABLE_ICALL_TRACE=1
#     VERBOSE_KERNEL_LOG=1
# )
#
# # What the player's one Widescreen switch means for this game. Say it
# # once you know: a game with a 16:9 mode of its own needs only the console
# # flag (NATIVE); one without needs its camera widened (HOR_PLUS). REGISTER
# # is the vertex constant register holding its projection, 60 if left out.
# # A game nobody has described is treated as NATIVE, and looks stretched
# # if it is not. See src/config/CMakeLists.txt.
# recomp_title_widescreen(HOR_PLUS REGISTER 60)
