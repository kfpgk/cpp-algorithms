#pragma once

#include <concepts>
#include <ranges>

namespace cpp_algorithms::concepts {

    /**
     * @brief Concept for a Node in a graph structure
     *
     * Meant to be used with node-centric algorithms.
     */
    template<typename T>
    concept NodeConcept = requires(T node) {
        /**
         * @brief Ensures T has Identifier type
         *
         * @detail `getId()` implies this, so this is redundant, but we want to be explicit
         */
        typename T::Identifier;
		{ node.getId() } -> std::convertible_to<typename T::Identifier>; ///< Ensures T has getId() method
		{ node.getChildNodes() } -> std::ranges::range; ///< Ensures T has getChildNodes() method
    };

}