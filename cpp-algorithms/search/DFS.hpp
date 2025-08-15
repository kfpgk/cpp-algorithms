#pragma once

#include <cpp-algorithms/search/Search.hpp>  
#include <cpp-algorithms/search/Searchable.hpp>
 
namespace algorithms::search {

	/**  
	 * @brief Implementation of the search interface using a depth-first search  
	 *   
	 * @details  
	 * Patterns:  
	 *  - Strategy  
	 */  
	template<Searchable TNode>
	class DFS : public Search<TNode> {  

	public:  
		/**  
	     * @brief Search for a node in the tree  
	     *  
	     * @param[in] id The identifier of the node to be searched  
	     * @param[in] root The root node of the tree  
	     *  
	     * @return True if found, false otherwise  
	     */  
		bool operator()(const TNode::Identifier& id, const TNode& root) override;  
	};  

}  

#include <cpp-algorithms/search/DFS.tpp>  