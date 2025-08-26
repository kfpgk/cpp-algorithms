#include <cpp-algorithms/math/compare/AlmostLess.hpp>
#include <cmath>
#include <concepts>

namespace cpp_algorithms::math::compare {

    template<std::floating_point T>
    AlmostLess<T>::AlmostLess(T epsilon) : EpsilonBasedComparator<T>(epsilon) {}

    template<std::floating_point T>
    bool AlmostLess<T>::operator()(T a, T b) const {
        // Qualification (this-> or Base<T>::) required,
        // because base class depends on template parameter T
        return (b - a) > EpsilonBasedComparator<T>::getEpsilon();
    }

    template<std::floating_point T>
    bool almostLess(T a, T b, T epsilon) {
        return AlmostLess<T>(epsilon)(a, b);
    }

}