#include <cpp-algorithms/math/compare/EpsilonBasedComparator.test.hpp>
#include <cpp-algorithms/math/compare/EpsilonBasedComparator.hpp>

#include <cassert>
#include <cmath>
#include <iostream>
#include <source_location>

int main(int argc, char* argv[]) {

	cpp_algorithms::math::compare::unit_test::EpsilonBasedComparatorTest test;

	test.testGetEpsilonDefault();
	test.testGetEpsilonCustom();

	test.testZeroEpsilonThrows();
	test.testNegativeEpsilonThrows();

	test.testFloatCmpWithLongDoubleEpsilon();

	std::cout << "UT: cpp_algorithms::math::compare::EpsilonBasedComparator passed." << std::endl;
	return 0;
}

namespace cpp_algorithms::math::compare::unit_test {

	void EpsilonBasedComparatorTest::testGetEpsilonDefault() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testGetEpsilonDefault()" << std::endl;

		EpsilonBasedComparator<> comparator;

		const float tolerance = 1e-12f;
		assert(std::fabs(comparator.getEpsilon() - epsilon::defaultValue<float>()) < tolerance);
	}

	void EpsilonBasedComparatorTest::testGetEpsilonCustom() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testGetEpsilonCustom()" << std::endl;

		const float customEpsilon = 1e-3f;
		EpsilonBasedComparator<> comparator(customEpsilon);

		const float tolerance = 1e-12f;
		assert(std::fabs(comparator.getEpsilon() - customEpsilon) < tolerance);
	}

	void EpsilonBasedComparatorTest::testZeroEpsilonThrows() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testZeroEpsilonThrows()" << std::endl;

		bool exceptionThrown = false;

		try {
			EpsilonBasedComparator comparator(0.0f);
		} catch (const std::invalid_argument&) {
			exceptionThrown = true;
		}

		assert(exceptionThrown);
	}

	void EpsilonBasedComparatorTest::testNegativeEpsilonThrows() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testNegativeEpsilonThrows()" << std::endl;

		bool exceptionThrown = false;

		try {
			EpsilonBasedComparator<float> comparator(-1e-3f);
		} catch (const std::invalid_argument&) {
			exceptionThrown = true;
		}

		assert(exceptionThrown);
	}

	void EpsilonBasedComparatorTest::testFloatCmpWithLongDoubleEpsilon() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFloatCmpWithLongDoubleEpsilon()" << std::endl;


		EpsilonBasedComparator<float> comparator(1e-14L);
		
		const float tolerance = 1e-14f;
		assert(std::fabs(comparator.getEpsilon() - 1e-14f) < tolerance);
	}

}