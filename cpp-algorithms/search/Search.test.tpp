#include <cpp-algorithms/search/Search.test.hpp>
#include <cpp-algorithms/math/Average.hpp>

#include <cassert>
#include <chrono>
#include <cstddef>
#include <stdexcept>
#include <string>
#include <vector>

namespace cpp_algorithms::search::unit_test {

	template <
		concepts::NodeConcept TNode,
		SearchAlgorithmConcept<TNode> TSearchAlgorithm
	>
	void SearchTest<TNode, TSearchAlgorithm>::testSearch() const {

		TNode root{ "root" };
		root.add(TNode("child1"));
		root.add(TNode("child2"));
		root.add(TNode("child3"));

		TSearchAlgorithm searchAlgo{};

		assert(searchAlgo("child1", root));

	}

	template <
		concepts::NodeConcept TNode,
		SearchAlgorithmConcept<TNode> TSearchAlgorithm
	>
	void SearchTest<TNode, TSearchAlgorithm>::testNonExistingNode() const {

		TNode root{ "root" };
		root.add(TNode("child1"));
		root.add(TNode("child2"));
		root.add(TNode("child3"));

		TSearchAlgorithm searchAlgo{};

		assert(!searchAlgo("nonexisting", root));
	}

	template <
		concepts::NodeConcept TNode,
		SearchAlgorithmConcept<TNode> TSearchAlgorithm
	>
	void SearchTest<TNode, TSearchAlgorithm>::testChildNode() const {

		TNode root{ "root" };
		TNode child1{ "child1" };
		child1.add(TNode("subchild1"));
		root.add(std::move(child1));

		TSearchAlgorithm searchAlgo{};

		assert(searchAlgo("subchild1", root));
		assert(!searchAlgo("subchild2", root));
	}

}