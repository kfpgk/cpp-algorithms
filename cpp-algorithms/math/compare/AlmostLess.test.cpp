#include <cpp-algorithms/math/compare/AlmostLess.test.hpp>
#include <cpp-algorithms/math/compare/AlmostLess.hpp>

#include <cassert>
#include <iostream>
#include <source_location>

int main(int argc, char* argv[]) {

	cpp_algorithms::math::compare::unit_test::AlmostLessTest test;

	test.testFloatCompareLess();
	test.testFloatCompareWithinEpsilon();
	test.testFloatCompareOutsideEpsilon();
	test.testFloatCompareCustomEpsilon();
	test.testDoubleCompare();
	test.testLongDoubleCompare();

	test.testFreeStandingFunction();
	test.testFreeStandingFunctionCustomEpsilon();

	std::cout << "UT: cpp_algorithms::math::compare::AlmostLess passed." << std::endl;
	return 0;
}

namespace cpp_algorithms::math::compare::unit_test {

	void AlmostLessTest::testFloatCompareLess() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFloatCompareLess()" << std::endl;

		AlmostLess<float> almostLess;

		assert(almostLess(0.1f, 0.2f));
		assert(!almostLess(0.2f, 0.1f));
	}

	void AlmostLessTest::testFloatCompareWithinEpsilon() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFloatCompareWithinEpsilon()" << std::endl;

		AlmostLess<float> almostLess;

		assert(!almostLess(0.1f, 0.1f + 1e-7f));
	}

	void AlmostLessTest::testFloatCompareOutsideEpsilon() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFloatCompareOutsideEpsilon()" << std::endl;

		AlmostLess<float> almostLess;

		assert(almostLess(0.2f, 0.2f + 1e-5f));
	}

	void AlmostLessTest::testFloatCompareCustomEpsilon() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFloatCompareCustomEpsilon()" << std::endl;

		AlmostLess<float> almostLess{ 1e-3f };

		assert(!almostLess(0.1f, 0.1f + 1e-4f));
		assert(almostLess(0.2f, 0.2f + 1e-2f));
	}

	void AlmostLessTest::testDoubleCompare() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testDoubleCompare()" << std::endl;

		AlmostLess<double> almostLess;

		assert(almostLess(0.1, 0.2));
		assert(!almostLess(0.2, 0.1));
		assert(!almostLess(0.1, 0.1 + 1e-13));
		assert(almostLess(0.2, 0.2 + 1e-11));
	}

	void AlmostLessTest::testLongDoubleCompare() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testLongDoubleCompare()" << std::endl;

		AlmostLess<long double> almostLess;

		assert(almostLess(0.1L, 0.2L));
		assert(!almostLess(0.2L, 0.1L));
		assert(!almostLess(0.1L, 0.1L + 1e-16L));
		assert(almostLess(0.2L, 0.2L + 1e-14L));
	}

	void AlmostLessTest::testFreeStandingFunction() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFreeStandingFunction()" << std::endl;

		// Default epsilon, float
		assert(almostLess(0.1f, 0.2f));
		assert(!almostLess(0.2f, 0.1f));
		assert(!almostLess(0.1f, 0.1f + 1e-7f));
		assert(almostLess(0.2f, 0.2f + 1e-5f));

		// Default epsilon, double
		assert(almostLess(0.1, 0.2));
		assert(!almostLess(0.2, 0.1));
		assert(!almostLess(0.1, 0.1 + 1e-13));
		assert(almostLess(0.2, 0.2 + 1e-11));

		// Default epsilon, long double
		assert(almostLess(0.1L, 0.2L));
		assert(!almostLess(0.2L, 0.1L));
		assert(!almostLess(0.1L, 0.1L + 1e-16L));
		assert(almostLess(0.2L, 0.2L + 1e-14L));
	}

	void AlmostLessTest::testFreeStandingFunctionCustomEpsilon() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFreeStandingFunctionCustomEpsilon()" << std::endl;

		// Custom epsilon, float
		const float customEpsilon = 1e-3f;
		assert(!almostLess(0.1f, 0.1f + 1e-4f, customEpsilon));
		assert(almostLess(0.2f, 0.2f + 1e-2f, customEpsilon));

		// Custom epsilon, double
		const double customDoubleEpsilon = 1e-8;
		assert(!almostLess(0.1, 0.1 + 1e-9, customDoubleEpsilon));
		assert(almostLess(0.2, 0.2 + 1e-7, customDoubleEpsilon));

		// Custom epsilon, long double
		const long double customLongDoubleEpsilon = 1e-12L;
		assert(!almostLess(0.1L, 0.1L + 1e-13L, customLongDoubleEpsilon));
		assert(almostLess(0.2L, 0.2L + 1e-11L, customLongDoubleEpsilon));
	}

}