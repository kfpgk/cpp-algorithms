#pragma once

#include <cpp-algorithms/search/Search.test.hpp>
#include <cpp-algorithms/search/DFS.hpp>
#include <cpp-data-structures/tree/Node.hpp>

#include <string>

namespace cpp_algorithms::search::unit_test {

	/**
	 * @brief Unit test for the DFS search algorithm
	 */
	class DFSTest {

	public:
		/**
		 * @brief Test the DFS search algorithm
		 */
		void testSearch() const;

		/**
		 * @brief Test the DFS search algorithm with a non-existing search node
		 */
		void testNonExistingNode() const;

		/**
		 * @brief Test the DFS search algorithm on a child node
		 */
		void testChildNode() const;

	private:
		using TIdentifier = std::string; ///< Identifier type for testing
		using TestNode = cpp_data_structures::tree::Node<TIdentifier>; ///< Node type for testing
		SearchTest<TestNode, DFS> searchTest{}; ///< Search test instance for DFS

	};
}