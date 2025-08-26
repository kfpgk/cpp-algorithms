#include <cpp-algorithms/math/compare/AlmostEqual.hpp>

#include <cmath>
#include <concepts>

namespace cpp_algorithms::math::compare {

    template<std::floating_point T>
    AlmostEqual<T>::AlmostEqual(T epsilon) : EpsilonBasedComparator<T>(epsilon) {}

    template<std::floating_point T>
    bool AlmostEqual<T>::operator()(T a, T b) const {
        // Qualification (this-> or Base<T>::) required,
        // because base class depends on template parameter T
        return std::fabs(a - b) < EpsilonBasedComparator<T>::getEpsilon();
    }

    template<std::floating_point T>
    bool almostEqual(T a, T b, T epsilon) {
        return AlmostEqual<T>(epsilon)(a, b);
    }

}