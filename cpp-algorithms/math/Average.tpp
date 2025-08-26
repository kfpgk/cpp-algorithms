#include <cpp-algorithms/math/Average.hpp>
#include <cpp-algorithms/type_traits/GetPrimitiveRep.hpp>

#include <concepts>
#include <numeric>
#include <ranges>

namespace cpp_algorithms::math {

	template<std::ranges::input_range TRange, std::floating_point TResult>
		requires requires(const std::ranges::range_value_t<TRange>& v) { v + v; v / 1.0f; }
	TResult Average::operator()(const TRange& values) {
		
		// Avoid division by zero down the road
		if (std::ranges::empty(values)) {
			return TResult{ 0.0f };
		}
		auto sum = std::accumulate(
			std::ranges::begin(values),
			std::ranges::end(values),
			std::ranges::range_value_t<TRange>{ 0 } // Initial value should match type of elements in the container
		);

		// 1. Extract primitive representation to avoid issues with complex types 
		//    (e.g. std::chrono::duration)
		// 2. Cast the operands to TResult to avoid truncation via integer division
		return static_cast<TResult>(type_traits::getPrimitiveRep(sum)) / 
			   static_cast<TResult>(type_traits::getPrimitiveRep(std::ranges::distance(values)));
	}

	template<std::ranges::input_range TRange, std::floating_point TResult>
		requires requires(const std::ranges::range_value_t<TRange>& v) { v + v; v / 1.0f; }
	TResult average(const TRange& values) {
		return Average{}(values);
	}
}

