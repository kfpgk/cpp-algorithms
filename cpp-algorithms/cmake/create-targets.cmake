# Create targets file inside build tree
export(
    EXPORT ${cpp_algorithms_TARGETS}
    FILE "${CMAKE_CURRENT_BINARY_DIR}/cmake/${cpp_algorithms_targets_file}"
    NAMESPACE CPP_ALGORITHMS::
)

# Install the the targets file to the install tree
install(
    EXPORT ${cpp_algorithms_TARGETS}
    FILE "${cpp_algorithms_targets_file}"
    DESTINATION "${cpp_algorithms_INSTALL_CMAKECONFIGDIR}"
    NAMESPACE CPP_ALGORITHMS::
    COMPONENT CMakeConfig
)