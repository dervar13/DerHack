cmake_minimum_required(VERSION 3.29)

project(DerHack VERSION 0.1.0 LANGUAGES CXX)

# Geode mods use C++23 and hidden symbol visibility.
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_CXX_VISIBILITY_PRESET hidden)

# Geode CLI (or the Geode build action on GitHub) provides GEODE_SDK.
if (NOT DEFINED ENV{GEODE_SDK} OR "$ENV{GEODE_SDK}" STREQUAL "")
    message(FATAL_ERROR
        "Geode SDK was not found. Set the GEODE_SDK environment variable "
        "to your Geode SDK directory, or build the project with Geode CLI (geode build)."
    )
endif()

set(GEODE_SDK_PATH "$ENV{GEODE_SDK}")
if (NOT EXISTS "${GEODE_SDK_PATH}/CMakeLists.txt")
    message(FATAL_ERROR
        "GEODE_SDK points to '${GEODE_SDK_PATH}', but no CMakeLists.txt was found there. "
        "Reinstall the Geode SDK with: geode sdk install"
    )
endif()

# Include every C++ source file under src/. CONFIGURE_DEPENDS makes CMake
# re-scan the folder automatically when source files are added or removed.
file(GLOB_RECURSE DERHACK_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

if (NOT DERHACK_SOURCES)
    message(FATAL_ERROR "No C++ source files were found in src/.")
endif()

add_library(${PROJECT_NAME} SHARED ${DERHACK_SOURCES})

# Load the Geode SDK CMake project and configure packaging/linking for this mod.
add_subdirectory(
    "${GEODE_SDK_PATH}"
    "${CMAKE_CURRENT_BINARY_DIR}/geode"
)
setup_geode_mod(${PROJECT_NAME})
