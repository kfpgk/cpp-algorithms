#pragma once

#include <cpp-algorithms/math/compare/EpsilonBasedComparator.hpp>

#include <concepts>

namespace cpp_algorithms::math::compare {

    /**
     * @brief Functor to compare two floating point numbers for equality with configurable epsilon
     * 
     * @tparam T Floating point type (float = default, double, long double)
     */
    template<std::floating_point T = float>
    class AlmostEqual : public EpsilonBasedComparator<T> {
    public:
        /**
         * @brief Default constructor
         */
        AlmostEqual() = default;

        /**
         * @brief Constructor
         *
         * @param epsilon The tolerance for floating point comparison
         */
        explicit AlmostEqual(T epsilon);

        /**
         * @brief Compare two floating point numbers for equality
         *
         * @param a First number
         * @param b Second number
         * 
         * @return true if a is euqal to b within epsilon tolerance, false otherwise
         */
        [[nodiscard]] bool operator()(T a, T b) const;

    };

}

#include <cpp-algorithms/math/compare/AlmostEqual.tpp>