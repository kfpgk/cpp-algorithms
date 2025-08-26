#pragma once

#include <cpp-algorithms/math/compare/Epsilon.hpp>

#include <concepts>

namespace cpp_algorithms::math::compare {

    /**
     * @brief Base class for epsilon-based comparison classes
     *
	 * @tparam T Type for epsilon (default is float, can also be double or long double)
     */
    template<std::floating_point T = float>
    class EpsilonBasedComparator {
    public:
        /**
         * @brief Constructor
         *
         * @param epsilon The tolerance for comparison. Must be positive.
         */
        explicit EpsilonBasedComparator(T epsilon = epsilon::defaultValue<T>());

        /**
         * @brief Get the epsilon value used for comparison
         *
         * @return The epsilon value
         */
        [[nodiscard]] T getEpsilon() const;

    private:
        T epsilon; ///< The tolerance for comparison
    };

}

#include <cpp-algorithms/math/compare/EpsilonBasedComparator.tpp>