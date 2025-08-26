#include <cpp-algorithms/math/Average.test.hpp>
#include <cpp-algorithms/math/compare/AlmostEqual.hpp>
#include <cpp-algorithms/math/Average.hpp>

#include <cassert>
#include <iostream>
#include <source_location>
#include <vector>

int main(int argc, char* argv[]) {
	
	cpp_algorithms::math::unit_test::AverageTest test;

	test.testAverageWithNonEmptyRange();
	test.testAverageWithFractionalResult();
	test.testAverageWithEmptyRange();
	test.testAverageWithSingleElementRange();

	test.testFreeStandingFunction();

	std::cout << "UT: cpp_algorithms::math::Average passed." << std::endl;
	return 0;
}

namespace cpp_algorithms::math::unit_test {

	void AverageTest::testAverageWithNonEmptyRange() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testAverageWithNonEmptyRange()" << std::endl;

		
		std::vector<int> values{ 1, 2, 3, 4, 5 };

		Average average;
		auto result = average(values);

		compare::AlmostEqual<> almostEqual{ 1e-6f };
		assert(almostEqual(result, 3.0f));
	}

	void AverageTest::testAverageWithFractionalResult() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testAverageWithFractionalResult()" << std::endl;

		
		std::vector<int> values{ 1, 2, 3 , 4 };

		Average average;
		auto result = average(values);

		compare::AlmostEqual<> almostEqual{ 1e-6f };
		assert(almostEqual(result, 2.5f));
	}

	void AverageTest::testAverageWithEmptyRange() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testAverageWithEmptyRange()" << std::endl;

		std::vector<int> values{};

		Average average;
		auto result = average(values);

		compare::AlmostEqual<> almostEqual{ 1e-6f };
		assert(almostEqual(result, 0.0f));
	}

	void AverageTest::testAverageWithSingleElementRange() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testAverageWithSingleElementRange()" << std::endl;

		std::vector<int> values{ 42 };

		Average average;
		auto result = average(values);

		compare::AlmostEqual<> almostEqual{ 1e-6f };
		assert(almostEqual(result, 42.0f));
	}

	void AverageTest::testFreeStandingFunction() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFreeStandingFunction()" << std::endl;


		std::vector<int> values{ 1, 2, 3 , 4 };

		auto result = average(values);

		compare::AlmostEqual<> almostEqual{ 1e-6f };
		assert(almostEqual(result, 2.5f));
	}
} 