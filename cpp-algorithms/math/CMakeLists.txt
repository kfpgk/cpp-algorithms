if(BUILD_UNIT_TESTS)
    enable_testing()

    add_executable(Average_test
        Average.test.cpp
    )
    # We get the include directories via cpp-algorithms target
    target_link_libraries(Average_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT algorithms::math::Average"
        COMMAND Average_test
    )

endif()

add_subdirectory("compare")