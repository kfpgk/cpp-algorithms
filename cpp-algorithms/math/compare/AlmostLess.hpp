#pragma once

#include <cpp-algorithms/math/compare/EpsilonBasedComparator.hpp>

#include <concepts>

namespace cpp_algorithms::math::compare {

    /**
     * @brief Functor to compare if a is less than b with epsilon tolerance
     *
     * @tparam T Floating point type (float = default, double, long double)
     */
    template<std::floating_point T = float>
    class AlmostLess : public EpsilonBasedComparator<T> {
    public:
        /**
         * @brief Default constructor
         */
        AlmostLess() = default;

        /**
         * @brief Constructor
         *
         * @param epsilon The tolerance for floating point comparison
         */
        explicit AlmostLess(T epsilon);

        /**
         * @brief Compare if a is less than b
         *
         * @param a First number
         * @param b Second number
         *
         * @return true if a is less than b within epsilon tolerance, false otherwise
         */
        [[nodiscard]] bool operator()(T a, T b) const;

    };

    /**
     * @brief Compare if a is less than b
     *
     * @param a First number
     * @param b Second number
     * @param epsilon The tolerance for floating point comparison (optional)
     *
     * @return true if a is less than b within epsilon tolerance, false otherwise
     */
    template<std::floating_point T>
    bool almostLess(T a, T b, T epsilon = epsilon::defaultValue<T>());

}

#include <cpp-algorithms/math/compare/AlmostLess.tpp>