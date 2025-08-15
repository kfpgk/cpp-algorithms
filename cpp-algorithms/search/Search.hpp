#pragma once

#include <cpp-algorithms/search/Searchable.hpp>

namespace algorithms::search {

	/**
	 * @brief Interface for searching a node in a tree
	 *
	 * @details
	 * Patterns:
	 *  - Strategy
	 */
	template<Searchable TNode>
	class Search {

	public:
		/**
		 * @brief Type alias for the node
		 */
		using Node = TNode;

		/**
		 * @brief Search for a node in the tree
		 *
		 * @param[in] id The identifier of the node to be searched
		 * @param[in] root The root node of the tree
		 *
		 * @return True if found, false otherwise
		 */
		virtual bool operator()(const TNode::Identifier& id, const TNode& root) = 0;

	};

}