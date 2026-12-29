cmake_minimum_required(VERSION 3.22.1)
project(oot3d)

set(DEPS ${CMAKE_CURRENT_SOURCE_DIR}/deps/android-arm64)

# libadrenotools (rootless custom Vulkan drivers: Turnip, PanVK)
set(BUILD_SHARED_LIBS OFF)
add_subdirectory(${CMAKE_CURRENT_SOURCE_DIR}/third_party/adrenotools ${CMAKE_CURRENT_BINARY_DIR}/adrenotools)

# Runtime core sources
file(GLOB RT_CORE
    ${CMAKE_CURRENT_SOURCE_DIR}/core/*.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/core/services/*.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/core/gpu/*.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/core/audio/*.cpp
)
# Exclude Apple-only and replaced files
list(FILTER RT_CORE EXCLUDE REGEX ".*/platform_apple\\.cpp$")
list(FILTER RT_CORE EXCLUDE REGEX ".*/audio/host_sdl\\.cpp$")
list(FILTER RT_CORE EXCLUDE REGEX ".*/audio/aac_audiotoolbox\\.cpp$")
list(FILTER RT_CORE EXCLUDE REGEX ".*/audio/aac_ffmpeg\\.cpp$")

# Add AAudio host, xxhash, and grass mod
list(APPEND RT_CORE ${CMAKE_CURRENT_SOURCE_DIR}/core/audio/host_aaudio.cpp)
list(APPEND RT_CORE ${CMAKE_CURRENT_SOURCE_DIR}/third_party/xxhash/xxhash.c)
list(APPEND RT_CORE ${CMAKE_CURRENT_SOURCE_DIR}/core/gpu/grass_mod.cpp)
list(APPEND RT_CORE ${CMAKE_CURRENT_SOURCE_DIR}/core/gpu/texpack.cpp)

add_library(oot3d SHARED native-lib.cpp ${RT_CORE})

# Prebuilt translated game code
add_library(gamecode STATIC IMPORTED)
set_target_properties(gamecode PROPERTIES IMPORTED_LOCATION ${CMAKE_CURRENT_SOURCE_DIR}/liboot3d.a)
# SingleScreen 3.3.1 build of the same game code (symbols prefixed ss_), used when the game data has the mod's extra segment
add_library(gamecode_ss STATIC IMPORTED)
set_target_properties(gamecode_ss PROPERTIES IMPORTED_LOCATION ${CMAKE_CURRENT_SOURCE_DIR}/liboot3d_ss.a)

target_include_directories(oot3d PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/core
    ${DEPS}/include
    ${DEPS}/include/freetype2
    ${DEPS}/include/harfbuzz
    ${CMAKE_CURRENT_SOURCE_DIR}/third_party
    ${CMAKE_CURRENT_SOURCE_DIR}/third_party/xxhash
)

# Link prebuilt deps
target_link_directories(oot3d PRIVATE ${DEPS}/lib)
target_compile_definitions(oot3d PRIVATE RECOMP_GAME="oot3d" RECOMP_SOURCE_DIR="${CMAKE_CURRENT_SOURCE_DIR}/..")
target_link_options(oot3d PRIVATE "-Wl,--wrap=f_002d84c4" "-Wl,--wrap=f_002de690"
    "-Wl,--wrap=ss_f_002d84c4" "-Wl,--wrap=ss_f_002de690")

target_link_libraries(oot3d
    adrenotools
    gamecode
    gamecode_ss
    SDL3
    freetype
    harfbuzz
    fontconfig
    expat
    curl
    z
    shaderc_combined
    ${CMAKE_SYSROOT}/usr/lib/aarch64-linux-android/34/libvulkan.so
    OpenSLES
    GLESv3
    GLESv2
    EGL
    aaudio
    log
    android
    m
    dl
)
