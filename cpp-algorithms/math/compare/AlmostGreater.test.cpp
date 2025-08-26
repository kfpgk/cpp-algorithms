#include <cpp-algorithms/math/compare/AlmostGreater.test.hpp>
#include <cpp-algorithms/math/compare/AlmostGreater.hpp>

#include <cassert>
#include <iostream>
#include <source_location>

int main(int argc, char* argv[]) {

    cpp_algorithms::math::compare::unit_test::AlmostGreaterTest test;

    test.testFloatCompareGreater();
    test.testFloatCompareWithinEpsilon();
    test.testFloatCompareOutsideEpsilon();
    test.testFloatCompareCustomEpsilon();
    test.testDoubleCompare();
    test.testLongDoubleCompare();

    test.testFreeStandingFunction();
    test.testFreeStandingFunctionCustomEpsilon();

    std::cout << "UT: cpp_algorithms::math::compare::AlmostGreater passed." << std::endl;
    return 0;
}

namespace cpp_algorithms::math::compare::unit_test {

    void AlmostGreaterTest::testFloatCompareGreater() const {
        std::cout << std::source_location::current().file_name()
            << "(" << std::source_location::current().line() << ")"
            << ": Running testFloatCompareGreater()" << std::endl;

        AlmostGreater<float> almostGreater;

        assert(almostGreater(0.2f, 0.1f));
        assert(!almostGreater(0.1f, 0.2f));
    }

    void AlmostGreaterTest::testFloatCompareWithinEpsilon() const {
        std::cout << std::source_location::current().file_name()
            << "(" << std::source_location::current().line() << ")"
            << ": Running testFloatCompareWithinEpsilon()" << std::endl;

        AlmostGreater<float> almostGreater;

        assert(!almostGreater(0.1f + 1e-7f, 0.1f));
    }

    void AlmostGreaterTest::testFloatCompareOutsideEpsilon() const {
        std::cout << std::source_location::current().file_name()
            << "(" << std::source_location::current().line() << ")"
            << ": Running testFloatCompareOutsideEpsilon()" << std::endl;

        AlmostGreater<float> almostGreater;

        assert(almostGreater(0.2f + 1e-5f, 0.2f));
    }

    void AlmostGreaterTest::testFloatCompareCustomEpsilon() const {
        std::cout << std::source_location::current().file_name()
            << "(" << std::source_location::current().line() << ")"
            << ": Running testFloatCompareCustomEpsilon()" << std::endl;

        AlmostGreater<float> almostGreater{ 1e-3f };

        assert(!almostGreater(0.1f + 1e-4f, 0.1f));
        assert(almostGreater(0.2f + 1e-2f, 0.2f));
    }

    void AlmostGreaterTest::testDoubleCompare() const {
        std::cout << std::source_location::current().file_name()
            << "(" << std::source_location::current().line() << ")"
            << ": Running testDoubleCompare()" << std::endl;

        AlmostGreater<double> almostGreater;

        assert(almostGreater(0.2, 0.1));
        assert(!almostGreater(0.1, 0.2));
        assert(!almostGreater(0.1 + 1e-13, 0.1));
        assert(almostGreater(0.2 + 1e-11, 0.2));
    }

    void AlmostGreaterTest::testLongDoubleCompare() const {
        std::cout << std::source_location::current().file_name()
            << "(" << std::source_location::current().line() << ")"
            << ": Running testLongDoubleCompare()" << std::endl;

        AlmostGreater<long double> almostGreater;

        assert(almostGreater(0.2L, 0.1L));
        assert(!almostGreater(0.1L, 0.2L));
        assert(!almostGreater(0.1L + 1e-16L, 0.1L));
        assert(almostGreater(0.2L + 1e-14L, 0.2L));
    }

    void AlmostGreaterTest::testFreeStandingFunction() const {
        std::cout << std::source_location::current().file_name()
            << "(" << std::source_location::current().line() << ")"
            << ": Running testFreeStandingFunction()" << std::endl;

        // Default epsilon, float
        assert(almostGreater(0.2f, 0.1f));
        assert(!almostGreater(0.1f, 0.2f));
        assert(!almostGreater(0.1f + 1e-7f, 0.1f));
        assert(almostGreater(0.2f + 1e-5f, 0.2f));

        // Default epsilon, double
        assert(almostGreater(0.2, 0.1));
        assert(!almostGreater(0.1, 0.2));
        assert(!almostGreater(0.1 + 1e-13, 0.1));
        assert(almostGreater(0.2 + 1e-11, 0.2));

        // Default epsilon, long double
        assert(almostGreater(0.2L, 0.1L));
        assert(!almostGreater(0.1L, 0.2L));
        assert(!almostGreater(0.1L + 1e-16L, 0.1L));
        assert(almostGreater(0.2L + 1e-14L, 0.2L));
    }

    void AlmostGreaterTest::testFreeStandingFunctionCustomEpsilon() const {
        std::cout << std::source_location::current().file_name()
            << "(" << std::source_location::current().line() << ")"
            << ": Running testFreeStandingFunctionCustomEpsilon()" << std::endl;

        // Custom epsilon, float
        const float customEpsilon = 1e-3f;
        assert(!almostGreater(0.1f + 1e-4f, 0.1f, customEpsilon));
        assert(almostGreater(0.2f + 1e-2f, 0.2f, customEpsilon));

        // Custom epsilon, double
        const double customDoubleEpsilon = 1e-8;
        assert(!almostGreater(0.1 + 1e-9, 0.1, customDoubleEpsilon));
        assert(almostGreater(0.2 + 1e-7, 0.2, customDoubleEpsilon));

        // Custom epsilon, long double
        const long double customLongDoubleEpsilon = 1e-12L;
        assert(!almostGreater(0.1L + 1e-13L, 0.1L, customLongDoubleEpsilon));
        assert(almostGreater(0.2L + 1e-11L, 0.2L, customLongDoubleEpsilon));
    }

}