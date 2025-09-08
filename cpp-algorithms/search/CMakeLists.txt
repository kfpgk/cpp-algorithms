target_sources(cpp-algorithms
    INTERFACE
        FILE_SET HEADERS
        BASE_DIRS "${CMAKE_SOURCE_DIR}"
        FILES
            "BFS.hpp"
            "BFS.tpp"
            "DFS.hpp"
            "DFS.tpp"
)

if(BUILD_UNIT_TESTS)
    enable_testing()

    add_executable(DFS_test
        DFS.test.cpp
    )
    target_link_libraries(DFS_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT cpp_algorithms::search::DFS"
        COMMAND DFS_test
    )

    add_executable(BFS_test
        BFS.test.cpp
    )
    target_link_libraries(BFS_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT cpp_algorithms::search::BFS"
        COMMAND BFS_test
    )

endif()