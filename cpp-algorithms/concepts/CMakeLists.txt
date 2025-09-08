target_sources(cpp-algorithms
    INTERFACE
        FILE_SET HEADERS
        BASE_DIRS "${CMAKE_SOURCE_DIR}"
        FILES
            "GraphConcept.hpp"
            "NodeConcept.hpp"
)