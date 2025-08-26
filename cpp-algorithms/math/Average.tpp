#include <cpp-algorithms/math/Average.hpp>

#include <numeric>
#include <ranges>

namespace algorithms::math {

	template<std::ranges::input_range TRange, std::floating_point TResult>
		requires requires(const std::ranges::range_value_t<TRange>& v) { v + v; v / 1.0f; }
	TResult Average<TRange, TResult>::operator()(const TRange& values) {
		
		// Avoid division by zero
		if (std::ranges::empty(values)) {
			return TResult{ 0.0f };
		}
		auto sum = std::accumulate(
			std::ranges::begin(values),
			std::ranges::end(values),
			TResult{ 0.0f }
		);

		// Cast the operands to TResult to avoid truncation via integer division
		return static_cast<TResult>(sum) / static_cast<TResult>(std::ranges::distance(values));
	}
}

