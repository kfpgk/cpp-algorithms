#include <cpp-algorithms/search/Search.test.hpp>
#include <cpp-algorithms/search/Search.hpp>

#include <cassert>
#include <chrono>
#include <cstddef>
#include <iostream>
#include <string>

namespace algorithms::search::unit_test {

	template <DerivedFromSearchWithStringId TSearchAlgorithm>
	void SearchTest<TSearchAlgorithm>::testSearch() const {

		Node root("root");
		root.add(Node("child1"));
		root.add(Node("child2"));
		root.add(Node("child3"));

		TSearchAlgorithm searchAlgo{};

		assert(searchAlgo("child1", root));
	}

	template <DerivedFromSearchWithStringId TSearchAlgorithm>
	void SearchTest<TSearchAlgorithm>::testNonExistingNode() const {

		Node root("root");
		root.add(Node("child1"));
		root.add(Node("child2"));
		root.add(Node("child3"));

		TSearchAlgorithm searchAlgo{};

		assert(!searchAlgo("nonexisting", root));
	}

	template <DerivedFromSearchWithStringId TSearchAlgorithm>
	void SearchTest<TSearchAlgorithm>::testChildNode() const {

		Node root("root");
		Node child1("child1");
		child1.add(Node("subchild1"));
		root.add(std::move(child1));

		TSearchAlgorithm searchAlgo{};

		assert(searchAlgo("subchild1", root));
		assert(!searchAlgo("subchild2", root));
	}

	template <DerivedFromSearchWithStringId TSearchAlgorithm>
	void SearchTest<TSearchAlgorithm>::testSpeedOnShallowTree(
		std::size_t width, 
		std::size_t repetitions) const {

		if (width == 0) {
			throw std::invalid_argument("Width must be at least 1.");
		}

		Node root("root");

		for (std::size_t i = 0; i < width; ++i) {
			root.add(Node("child" + std::to_string(i)));
		}

		TSearchAlgorithm searchAlgo{};
		std::string searchId = "child" + std::to_string(width - 1); // Last child

		std::chrono::time_point start = std::chrono::system_clock::now();

		searchAlgo(searchId, root);

		std::chrono::time_point end = std::chrono::system_clock::now();

		std::chrono::duration<float, std::milli> execTime = end - start;
		std::cout << execTime << "\n";
	}

	template <DerivedFromSearchWithStringId TSearchAlgorithm>
	void SearchTest<TSearchAlgorithm>::testSpeedOnDeepTree(
		std::size_t depth,
		std::size_t repetitions) const {

		if (depth == 0) {
			throw std::invalid_argument("Depth must be at least 1.");
		}

		Node root("root");
		Node* current = &root;

		for (std::size_t i = 0; i < depth; ++i) {
			current->add(Node("child" + std::to_string(i)));
			current = &current->getChildNodes().back();
		}

		TSearchAlgorithm searchAlgo{};
		std::string searchId = "child" + std::to_string(depth - 1); // Last child

		std::chrono::time_point start = std::chrono::system_clock::now();

		searchAlgo(searchId, root);

		std::chrono::time_point end = std::chrono::system_clock::now();

		std::chrono::duration<float, std::milli> execTime = end - start;
		std::cout << execTime << "\n";
	}

}