#pragma once

#include <cpp-algorithms/concepts/NodeConcept.hpp>

#include <concepts>
#include <chrono>
#include <cstddef>
#include <numeric>
#include <string>
#include <type_traits>

namespace cpp_algorithms::search::unit_test {
		
	/**
	 * @brief Concept for a Search Algorithm
	 */
	template <typename TSearchAlgorithm, typename TNode>
	concept SearchAlgorithmConcept =
		requires(TSearchAlgorithm searchAlgo, const typename TNode::Identifier & id, const TNode & root) {
			{ searchAlgo(id, root) } -> std::convertible_to<bool>;
	};

	/**
	 * @brief Unit test for a search algorithm
	 * 
	 * @tparam TSearchAlgorithm The type of search algorithm that shall be tested
	 */
	template <
		concepts::NodeConcept TNode,
		SearchAlgorithmConcept<TNode> TSearchAlgorithm
	>
	class SearchTest {

	public:
		/**
		 * @brief Test the search algorithm
		 */
		void testSearch() const;

		/**
		 * @brief Test the search algorithm with a non-existing search node
		 */
		void testNonExistingNode() const;

		/**
		 * @brief Test the search algorithm on a child node
		 */
		void testChildNode() const;

	};

}

#include <cpp-algorithms/search/Search.test.tpp>