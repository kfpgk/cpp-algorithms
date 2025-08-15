#include <cpp-algorithms/search/BFS.hpp>
#include <cpp-algorithms/search/Searchable.hpp>

#include <queue>

namespace algorithms::search {

	template <Searchable TNode>
	bool BFS<TNode>::operator()(const TNode::Identifier& id, const TNode& root) {
        std::queue<const TNode*> q;
        q.push(&root);

        while (!q.empty()) {
            const TNode* current = q.front();
            q.pop();

            if (current->getId() == id)
                return true;

            for (const auto& child : current->getChildNodes()) {
                q.push(&child);
            }
        }
        return false;
    }
	
}