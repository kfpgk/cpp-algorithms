#include <cpp-algorithms/search/BFS.hpp>
#include <cpp-algorithms/concepts/NodeConcept.hpp>

#include <queue>
#include <unordered_set>

namespace cpp_algorithms::search {

	template <concepts::NodeConcept TNode>
	bool BFS::operator()(const TNode::Identifier& id, const TNode& root) {
        std::queue<const TNode*> q;
        std::unordered_set<typename TNode::Identifier> visited;

        q.push(&root);
        visited.insert(root.getId());

        while (!q.empty()) {
            const TNode* current = q.front();
            q.pop();

            if (current->getId() == id)
                return true;

            for (const auto& child : current->getChildNodes()) {
                // Check and mark node as visited to prevent infinite loops in cyclic graphs
                if (visited.insert(child.getId()).second) {
                    q.push(&child);
                }  
            }
        }
        return false;
    }
	
}