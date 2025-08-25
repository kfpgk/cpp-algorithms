# Requires: cpp_algorithms_INSTALL_xxx variables to be set in advance
# Requires: cpp_algorithms_TARGETS variable to be set in advance

set(PUBLIC_HEADERS
    "search/BFS.hpp"
    "search/BFS.tpp"
    "search/DFS.hpp"
    "search/DFS.tpp"
    "search/Search.hpp"
    "search/Searchable.hpp"
)

install(
    TARGETS cpp-algorithms
    EXPORT ${cpp_algorithms_TARGETS}
    RUNTIME DESTINATION "${cpp_algorithms_INSTALL_BINDIR}"
    LIBRARY DESTINATION "${cpp_algorithms_INSTALL_LIBDIR}"
    ARCHIVE DESTINATION "${cpp_algorithms_INSTALL_LIBDIR}"
    INCLUDES DESTINATION "${cpp_algorithms_INSTALL_INCLUDEDIR}"
    COMPONENT Runtime
)

foreach(header_file ${PUBLIC_HEADERS})
    get_filename_component(header_dir "${header_file}" DIRECTORY)
    install(
        FILES "${header_file}" 
        DESTINATION "${cpp_algorithms_INSTALL_INCLUDEDIR}/cpp-algorithms/${header_dir}"
        COMPONENT Devel
    )
endforeach()