#pragma once

#include <cpp-algorithms/concepts/NodeConcept.hpp>
 
namespace cpp_algorithms::search {

	/**  
	 * @brief Implementation of the search interface using a depth-first search  
	 *   
	 * @details  
	 * Patterns:  
	 *  - Strategy
	 *  - Functor
	 */  
	class DFS {  

	public:  
		/**
		 * @brief Search for a node in the tree
		 *
		 * @param[in] id The identifier of the node to be searched
		 * @param[in] root The root node of the tree
		 *
		 * @tparam TNode The type of the node
		 *
		 * @return True if found, false otherwise
		 */
		template<concepts::NodeConcept TNode>
		bool operator()(const TNode::Identifier& id, const TNode& root);  
	};  

}  

#include <cpp-algorithms/search/DFS.tpp>  