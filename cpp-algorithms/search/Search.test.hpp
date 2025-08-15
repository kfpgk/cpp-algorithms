#pragma once

#include <cpp-algorithms/search/Search.hpp>

#include <concepts>
#include <chrono>
#include <cstddef>
#include <numeric>
#include <string>
#include <type_traits>

namespace algorithms::search::unit_test {

	/**
	 * @brief Concept that requires a type to be derived from Search
	 */
	template<typename T>
	concept DerivedFromSearch = std::derived_from<T, Search<typename T::Node>>;
		
	/**
	 * @brief Concept that requires a type to have a string identifier
	 * 
	 * @details
	 * We use string literals for node identifiers in test cases.
	 */
	template<typename T>
	concept HasStringIdentifier = std::is_constructible_v<typename T::Node::Identifier, const char*>;

	/**
	 * @brief Concept that requires a type to be derived from Search and have a string identifier
	 */
	template<typename T>
	concept DerivedFromSearchWithStringId = DerivedFromSearch<T> && HasStringIdentifier<T>;

	/**
	 * @brief Unit test for a search algorithm
	 */
	template <DerivedFromSearchWithStringId TSearchAlgorithm>
	class SearchTest {

	public:
		/**
		 * @brief Type alias for the node
		 */
		using Node = typename TSearchAlgorithm::Node;

		/**
		 * @brief Test the search algorithm
		 */
		void testSearch() const;

		/**
		 * @brief Test the search algorithm with a non-existing search node
		 */
		void testNonExistingNode() const;

		/**
		 * @brief Test the search algorithm on a child node
		 */
		void testChildNode() const;

		/**
		 * @brief Test speed of the search algorithm on a shallow tree
		 * 
		 * @param width The width of the tree to which the search algorithm shall be applied
		 * @param repetitions Number of measurements over which average shall be calculated
		 */
		void testSpeedOnShallowTree(std::size_t width, std::size_t repetitions) const;

		/**
		 * @brief Test speed of the search algorithm on a deep tree
		 * 
		 * @param depth The depth of the tree to which the search algorithm shall be applied. 
		 * Take care when taking large values for depth, because deep trees will lead to a
		 * high number of stack frames. Can lead to stack overflow.
		 * @param repetitions Number of measurements over which average shall be calculated
		 */
		void testSpeedOnDeepTree(std::size_t depth, std::size_t repetitions) const;

	private:
		/**
		 * @brief Type alias for floating point type holding milli seconds
		 */
		using MilliSeconds = std::chrono::duration<float, std::milli>;

		/**
		 * @brief Calculate the average from a set a values
		 */
		template<std::ranges::input_range Range>
			requires requires(const std::ranges::range_value_t<Range>& v) { v + v; v / 1.0f; }
		auto calculateAverage(const Range& values) {
			using ValueType = std::ranges::range_value_t<Range>;
			if (std::ranges::empty(values)) {
				return ValueType{ 0 };
			}
			auto sum = std::accumulate(
				std::ranges::begin(values),
				std::ranges::end(values),
				ValueType{ 0 }
			);
			return sum / static_cast<float>(std::ranges::distance(values));
		}

	};

}

#include <cpp-algorithms/search/Search.test.tpp>