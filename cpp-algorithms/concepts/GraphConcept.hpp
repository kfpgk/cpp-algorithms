#pragma once

#include <ranges>

namespace cpp_algorithms::concepts {
    /**
     * @brief Concept for a Graph structure
     *
     * Meant to be used with graph-centric algorithms.
	 */
    template<typename G>
    concept GraphConcept = requires(G graph, typename G::NodeId id) {
		{ graph.getAllNodes() } -> std::ranges::range; ///< Ensures G has getAllNodes() method
		{ graph.getNeighbors(id) } -> std::ranges::range; ///< Ensures G has getNeighbors(NodeId) method
    };

}