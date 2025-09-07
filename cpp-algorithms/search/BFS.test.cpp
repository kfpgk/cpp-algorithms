#include <cpp-algorithms/search/BFS.test.hpp>

#include <cassert>
#include <iostream>
#include <source_location>
#include <string>

int main(int argc, char* argv[]) {

	cpp_algorithms::search::unit_test::BFSTest test;

	test.testSearch();

	test.testNonExistingNode();
	test.testChildNode();

	std::cout << "UT: cpp_algorithms::search::BFS passed." << std::endl;
	return 0;
}

namespace cpp_algorithms::search::unit_test {

	void BFSTest::testSearch() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testSearch()" << std::endl;

		searchTest.testSearch();
	}

	void BFSTest::testNonExistingNode() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testNonExistingNode()" << std::endl;

		searchTest.testNonExistingNode();
	}

	void BFSTest::testChildNode() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testChildNode()" << std::endl;

		searchTest.testChildNode();
	}

}