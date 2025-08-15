#include <cpp-algorithms/search/DFS.test.hpp>

#include <cassert>
#include <iostream>
#include <source_location>
#include <string>

int main(int argc, char* argv[]) {

	algorithms::search::unit_test::DFSTest test;

	test.testSearch();

	test.testNonExistingNode();
	test.testChildNode();

	test.testSpeedOnShallowTree();
	test.testSpeedOnDeepTree();

	std::cout << "UT: algorithms::search::BFS passed." << std::endl;
	return 0;
}

namespace algorithms::search::unit_test {

	void DFSTest::testSearch() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testSearch()" << std::endl;

		searchTest.testSearch();
	}

	void DFSTest::testNonExistingNode() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testNonExistingNode()" << std::endl;

		searchTest.testNonExistingNode();
	}

	void DFSTest::testChildNode() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testChildNode()" << std::endl;

		searchTest.testChildNode();
	}

	void DFSTest::testSpeedOnShallowTree() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testSpeedOnShallowTree()" << std::endl;

		searchTest.testSpeedOnShallowTree(1000, 100);
	}

	void DFSTest::testSpeedOnDeepTree() const {
		std::cout << std::source_location::current().file_name()
			<< "(" << std::source_location::current().line() << ")"
			<< ": Running testSpeedOnDeepTree()" << std::endl;

		searchTest.testSpeedOnDeepTree(1000, 100);
	}

}