if(BUILD_UNIT_TESTS)
    enable_testing()

    add_executable(EpsilonBasedComparator_test
        EpsilonBasedComparator.test.cpp
    )
    # We get the include directories via cpp-algorithms target
    target_link_libraries(EpsilonBasedComparator_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT cpp_algorithms::math::compare::EpsilonBasedComparator"
        COMMAND EpsilonBasedComparator_test
    )

    add_executable(AlmostEqual_test
        AlmostEqual.test.cpp
    )
    # We get the include directories via cpp-algorithms target
    target_link_libraries(AlmostEqual_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT cpp_algorithms::math::compare::AlmostEqual"
        COMMAND AlmostEqual_test
    )

    add_executable(AlmostGreater_test
        AlmostGreater.test.cpp
    )
    # We get the include directories via cpp-algorithms target
    target_link_libraries(AlmostGreater_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT cpp_algorithms::math::compare::AlmostGreater"
        COMMAND AlmostGreater_test
    )

    add_executable(AlmostLess_test
        AlmostLess.test.cpp
    )
    # We get the include directories via cpp-algorithms target
    target_link_libraries(AlmostLess_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT cpp_algorithms::math::compare::AlmostLess"
        COMMAND AlmostLess_test
    )

endif()