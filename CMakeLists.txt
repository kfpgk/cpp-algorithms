# Only define the project if this is the top-level CMake run
if(CMAKE_SOURCE_DIR STREQUAL CMAKE_CURRENT_SOURCE_DIR)
    cmake_minimum_required(VERSION 3.20)
    project(cpp-algorithms LANGUAGES CXX VERSION 0.1)

    set(CMAKE_CXX_STANDARD 23)
    set(CMAKE_CXX_STANDARD_REQUIRED True)

    option(BUILD_UNIT_TESTS "Build unit tests" OFF)

    # We need data-structures to test this project.
    if(BUILD_UNIT_TESTS)
        find_package(cpp-data-structures REQUIRED CONFIG)
        get_target_property(cpp_data_structures_INCLUDE_DIR CPP_DATA_STRUCTURES::cpp-data-structures 
            INTERFACE_INCLUDE_DIRECTORIES)
    endif()
else()
    if(BUILD_UNIT_TESTS)
        message(STATUS "Assuming cpp-data-structures resides next to cpp-algorithms.")
        set(cpp_data_structures_INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/../cpp-data-structures")
    endif()
endif()

# Header only library target, used to propagate include directories
# Link to this to enable canonical include paths for these headers
add_library(cpp-algorithms INTERFACE)
target_include_directories(cpp-algorithms
    INTERFACE
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${cpp_data_structures_INCLUDE_DIR}
)

add_subdirectory("cpp-algorithms")