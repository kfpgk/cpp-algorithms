#pragma once

#include <cpp-algorithms/math/compare/EpsilonBasedComparator.hpp>

#include <concepts>

namespace cpp_algorithms::math::compare {

    /**
     * @brief Functor to compare if a is greater than b with epsilon tolerance
     *
     * @tparam T Floating point type (float = default, double, long double)
     */
    template<std::floating_point T = float>
    class AlmostGreater : public EpsilonBasedComparator<T> {
    public:
        /**
         * @brief Default constructor
         */
        AlmostGreater() = default;

        /**
         * @brief Constructor
         *
         * @param epsilon The tolerance for floating point comparison
         */
        explicit AlmostGreater(T epsilon);

        /**
         * @brief Compare if a is greater than b
         *
         * @param a First number
         * @param b Second number
         * 
         * @return true if a is greater than b within epsilon tolerance, false otherwise
         */
        [[nodiscard]] bool operator()(T a, T b) const;

    };

    /**
     * @brief Compare if a is greater than b
     *
     * @param a First number
     * @param b Second number
     * @param epsilon The tolerance for floating point comparison (optional)
     *
     * @return true if a is greater than b within epsilon tolerance, false otherwise
     */
    template<std::floating_point T>
    bool almostGreater(T a, T b, T epsilon = epsilon::defaultValue<T>());

}

#include <cpp-algorithms/math/compare/AlmostGreater.tpp>