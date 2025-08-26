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

}