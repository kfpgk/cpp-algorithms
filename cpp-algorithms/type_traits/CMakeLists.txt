target_sources(cpp-algorithms
    INTERFACE
        FILE_SET HEADERS
        BASE_DIRS "${CMAKE_SOURCE_DIR}"
        FILES
            "GetPrimitiveRep.hpp"
            "GetPrimitiveRep.tpp"
)

if(BUILD_UNIT_TESTS)
    enable_testing()

    add_executable(GetPrimitiveRep_test
        GetPrimitiveRep.test.cpp
    )
    target_link_libraries(GetPrimitiveRep_test
        PRIVATE
            cpp-algorithms
    )
    add_test(
        NAME "UT cpp_algorithms::type_traits::GetPrimitiveRep"
        COMMAND GetPrimitiveRep_test
    )

endif()