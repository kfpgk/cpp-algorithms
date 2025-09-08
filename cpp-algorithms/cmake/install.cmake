# Requires: cpp_algorithms_INSTALL_xxx variables to be set in advance
# Requires: cpp_algorithms_TARGETS variable to be set in advance

install(
    TARGETS cpp-algorithms
    EXPORT ${cpp_algorithms_TARGETS}
    RUNTIME DESTINATION "${cpp_algorithms_INSTALL_BINDIR}"
    LIBRARY DESTINATION "${cpp_algorithms_INSTALL_LIBDIR}"
    ARCHIVE DESTINATION "${cpp_algorithms_INSTALL_LIBDIR}"
    INCLUDES DESTINATION "${cpp_algorithms_INSTALL_INCLUDEDIR}"
    FILE_SET HEADERS
    COMPONENT Runtime
)