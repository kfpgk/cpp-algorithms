#pragma once

#include <concepts>
#include <span>

namespace algorithms::search {

	/**
	 * @brief Use internal namespace to signal that these concepts are for internal use
	 */
	namespace internal {

		/**
		 * @brief Concept that requires a type to provide the `getId()` method
		 *
		 * Expected signature: `const Identifier getId() const`;
		 */
		template<typename TNode>
		concept ProvidesId = requires(const TNode & node)
		{
			typename TNode::Identifier; //< Ensure TNode has an Identifier type
			{ node.getId() } -> std::convertible_to<typename TNode::Identifier>;
		};

		/**
		 * @brief Concept that requires a type to provide the `getChildNodes()` method
		 *
		 * Expected signature: `std::span<const TNode> getChildNodes() const`;
		 */
		template<typename TNode>
		concept ProvidesAccessToChildNodes = requires(const TNode & node)
		{
			{ node.getChildNodes() } -> std::convertible_to<std::span<const TNode>>;
		};

	}

	/**
	 * @brief Concept to model a searchable object in a tree like structure
	 */
	template<typename TNode>
	concept Searchable = internal::ProvidesId<TNode> && internal::ProvidesAccessToChildNodes<TNode>;

}