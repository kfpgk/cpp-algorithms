#include <cpp-algorithms/type_traits/GetPrimitiveRep.test.hpp>
#include <cpp-algorithms/type_traits/GetPrimitiveRep.hpp>

#include <cassert>
#include <chrono>
#include <iostream>
#include <source_location>

int main(int argc, char* argv[]) {

	cpp_algorithms::type_traits::unit_test::GetPrimitiveRepTest test;

	test.testWithPrimitiveTypes();
	test.testWithChronoDuration();

	test.testFreeStandingFunction();

	return 0;
}

namespace cpp_algorithms::type_traits::unit_test {

	void GetPrimitiveRepTest::testWithPrimitiveTypes() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testWithPrimitiveTypes()" << std::endl;
		
		GetPrimitiveRep getPrimitiveRep{};

		assert(getPrimitiveRep(42) == 42);
		assert(getPrimitiveRep(3.14) == 3.14);
		assert(getPrimitiveRep('a') == 'a');
		assert(getPrimitiveRep(true) == true);
	}

	void GetPrimitiveRepTest::testWithChronoDuration() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testWithChronoDuration()" << std::endl;

		GetPrimitiveRep getPrimitiveRep{};

		std::chrono::seconds secDuration{ 2 };
		assert(getPrimitiveRep(secDuration) == 2);

		std::chrono::milliseconds duration{ 1500 };
		assert(getPrimitiveRep(duration) == 1500);

		std::chrono::microseconds microDuration{ 1234567 };
		assert(getPrimitiveRep(microDuration) == 1234567);

		std::chrono::duration<float, std::milli> floatMilliseconds{ 2.3f };
		assert(getPrimitiveRep(floatMilliseconds) == 2.3f);
	}

	void GetPrimitiveRepTest::testFreeStandingFunction() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testFreeStandingFunction()" << std::endl;

		assert(getPrimitiveRep(42) == 42);
	}
}