#pragma once

#include <cpp-algorithms/search/Search.test.hpp>
#include <cpp-algorithms/search/DFS.hpp>
#include <cpp-data-structures/tree/Node.hpp>

#include <string>

namespace algorithms::search::unit_test {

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

		/**
		 * @brief Test speed of the DFS search algorithm on a shallow tree
		 */
		void testSpeedOnShallowTree() const;

		/**
		 * @brief Test speed of the DFS search algorithm on a deep tree
		 */
		void testSpeedOnDeepTree() const;

	private:
		using TIdentifier = std::string; ///< Identifier type for testing
		using TestNode = data_structures::tree::Node<TIdentifier>; ///< Node type for testing
		using TestDFS = DFS<TestNode>; ///< DFS search algorithm type for testing
		SearchTest<TestDFS> searchTest{}; ///< Search test instance for DFS

	};
}