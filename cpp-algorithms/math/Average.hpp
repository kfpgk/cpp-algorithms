#pragma once

#include <concepts>
#include <ranges>

namespace cpp_algorithms::math {

	/**
	 * @brief Functor class to calculate the average of a range of values
	 *
	 * @details
	 * Patterns:
	 *  - Functor
	 */
	class Average {

	public:
		/**
		 * @brief Calculate the average of a range of values
		 *
		 * @param[in] values The range of values to calculate the average from
		 *
		 * @return The average of the values in the range
		 */
		template<std::ranges::input_range TRange, std::floating_point TResult = float>
			requires requires(const std::ranges::range_value_t<TRange>& v) { v + v; v / 1.0f; }
		TResult operator()(const TRange& values);

	};

	/**
	 * @brief Calculate the average of a range of values
	 *
	 * @param[in] values The range of values to calculate the average from
	 *
	 * @return The average of the values in the range
	 */
	template<std::ranges::input_range TRange, std::floating_point TResult = float>
		requires requires(const std::ranges::range_value_t<TRange>& v) { v + v; v / 1.0f; }
	TResult average(const TRange& values);

}

#include <cpp-algorithms/math/Average.tpp>