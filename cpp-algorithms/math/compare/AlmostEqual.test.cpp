#include <cpp-algorithms/math/compare/AlmostEqual.test.hpp>
#include <cpp-algorithms/math/compare/AlmostEqual.hpp>

#include <cassert>
#include <iostream>
#include <source_location>

int main(int argc, char* argv[]) {

	cpp_algorithms::math::compare::unit_test::AlmostEqualTest test;

	test.testFloatCompareEqual();
	test.testFloatCompareWithinEpsilon();
	test.testFloatCompareOutsideEpsilon();
	test.testFloatCompareCustomEpsilon();
	test.testDoubleCompare();
	test.testLongDoubleCompare();

	return 0;
}

namespace cpp_algorithms::math::compare::unit_test {

	void AlmostEqualTest::testFloatCompareEqual() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFloatCompareEqual()" << std::endl;

		AlmostEqual<float> almostEqual;

		assert(almostEqual(0.1f, 0.1f));
	}

	void AlmostEqualTest::testFloatCompareWithinEpsilon() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFloatCompareWithinEpsilon()" << std::endl;

		AlmostEqual<float> almostEqual;

		assert(almostEqual(0.1f + 1e-7f, 0.1f));
	}

	void AlmostEqualTest::testFloatCompareOutsideEpsilon() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFloatCompareOutsideEpsilon()" << std::endl;

		AlmostEqual<float> almostEqual;

		assert(!almostEqual(0.2f + 1e-5f, 0.2f));
	}

	void AlmostEqualTest::testFloatCompareCustomEpsilon() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFloatCompareCustomEpsilon()" << std::endl;

		AlmostEqual<float> almostEqual{ 1e-3f };

		assert(almostEqual(0.1f + 1e-4f, 0.1f));
		assert(!almostEqual(0.2f + 1e-2f, 0.2f));
	}

	void AlmostEqualTest::testDoubleCompare() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testDoubleCompare()" << std::endl;

		AlmostEqual<double> almostEqual;

		assert(almostEqual(0.1, 0.1));
		assert(!almostEqual(0.1, 0.2));
		assert(almostEqual(0.1 + 1e-13, 0.1));
		assert(!almostEqual(0.2 + 1e-11, 0.2));
	}

	void AlmostEqualTest::testLongDoubleCompare() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testLongDoubleCompare()" << std::endl;

		AlmostEqual<long double> almostEqual;

		assert(almostEqual(0.1L, 0.1L));
		assert(!almostEqual(0.1L, 0.2L));
		assert(almostEqual(0.1L + 1e-16L, 0.1L));
		assert(!almostEqual(0.2L + 1e-14L, 0.2L));
	}

}