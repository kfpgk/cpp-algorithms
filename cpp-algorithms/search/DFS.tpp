#include <cpp-algorithms/search/DFS.hpp>
#include <cpp-algorithms/search/Searchable.hpp>

#include <stack>

namespace algorithms::search {
	
    /**
     * @brief Search for a node in the tree
     *
     * @param[in] id The identifier of the node to be searched
     * @param[in] root The root node of the tree
     *
     * @return True if found, false otherwise
     * 
     * @details
	 * Implementation uses an iterative depth-first search (DFS) algorithm as opposed
	 * to a recursive one to avoid stack overflow issues on large trees.
     * 
     * This DFS algorithm uses left-to-right traversal
     */
	template <Searchable TNode>
	bool DFS<TNode>::operator()(const TNode::Identifier& id, const TNode& root) {
        std::stack<const TNode*> stack;
        stack.push(&root);

        while (!stack.empty()) {
            const TNode* current = stack.top();
            stack.pop();

            if (current->getId() == id) {
                return true;
            }    

            // Push children (reverse order if you want left-to-right traversal)
            for (
                auto it = current->getChildNodes().rbegin(); 
                it != current->getChildNodes().rend(); ++it) {

                stack.push(&*it);
            }
        }
        return false;
	}
}