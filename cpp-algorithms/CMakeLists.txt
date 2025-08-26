# Set path to subdirectory holding cmake scripts
set(cpp_algorithms_cmake_code_dir "${CMAKE_CURRENT_SOURCE_DIR}/cmake")

# Set global variables needed for installation and packaging
# Installation directories (esp. xxx_INSTALL_INCLUDEDIR) are also used by
# consumers. Refer to target_include_directories()'s INSTALL_INTERFACE.
if(cpp_algorithms_STANDALONE_BUILD)
    include("${cpp_algorithms_cmake_code_dir}/set-install-dirs-standalone.cmake")
else()
    include("${cpp_algorithms_cmake_code_dir}/set-install-dirs-submodule.cmake")
endif()
include("${cpp_algorithms_cmake_code_dir}/set-targets-var.cmake")

# Header only library target
add_library(cpp-algorithms INTERFACE)

if(cpp_algorithms_STANDALONE_BUILD)
    # Search installation of cpp-data-structures
    find_package(cpp-data-structures REQUIRED CONFIG)

    # and link to it
    target_link_libraries(cpp-algorithms
        INTERFACE
            # Imported target uses namespace
            CPP_DATA_STRUCTURES::cpp-data-structures
    )
else()
    # We expect cpp-data-structures to be available locally without a namespace
    target_link_libraries(cpp-algorithms
        INTERFACE
            cpp-data-structures
    )
endif()


# Propagate include directories
target_include_directories(cpp-algorithms
    INTERFACE
        # Use source tree include directories during the build phase 
        # (for direct header access)
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/..>
        # Provide installed header path for downstream projects using this 
        # target via CMake's install interface
        $<INSTALL_INTERFACE:${cpp_algorithms_cmake_code_dir_INSTALL_INCLUDEDIR}>
)

include("${cpp_algorithms_cmake_code_dir}/install.cmake")

include("${cpp_algorithms_cmake_code_dir}/create-package.cmake")

if(BUILD_UNIT_TESTS)
    enable_testing()
endif()

add_subdirectory("math")
add_subdirectory("search")
add_subdirectory("type_traits")