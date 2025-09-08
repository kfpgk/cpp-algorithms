target_sources(cpp-algorithms
    INTERFACE
        FILE_SET HEADERS
        BASE_DIRS "${CMAKE_SOURCE_DIR}"
        FILES
            "Average.hpp"
            "Average.tpp"
)

if(BUILD_UNIT_TESTS)
    enable_testing()

    add_executable(Average_test
        Average.test.cpp
    )
    target_link_libraries(Average_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT cpp_algorithms::math::Average"
        COMMAND Average_test
    )

endif()

add_subdirectory("compare")