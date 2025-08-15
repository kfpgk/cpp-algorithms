if(BUILD_UNIT_TESTS)
    enable_testing()

    add_executable(DFS_test
        DFS.test.cpp
    )
    # We get the include directories via cpp-algorithms target
    target_link_libraries(DFS_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT algorithms::search::DFS"
        COMMAND DFS_test
    )

    add_executable(BFS_test
        BFS.test.cpp
    )
    # We get the include directories via cpp-algorithms target
    target_link_libraries(BFS_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT algorithms::search::BFS"
        COMMAND BFS_test
    )

endif()