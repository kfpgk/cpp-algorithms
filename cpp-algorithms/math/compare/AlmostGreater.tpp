#include <cpp-algorithms/math/compare/AlmostGreater.hpp>
#include <cmath>
#include <concepts>

namespace cpp_algorithms::math::compare {

    template<std::floating_point T>
    AlmostGreater<T>::AlmostGreater(T epsilon) : EpsilonBasedComparator<T>(epsilon) {}

    template<std::floating_point T>
    bool AlmostGreater<T>::operator()(T a, T b) const {
        // Qualification (this-> or Base<T>::) required,
        // because base class depends on template parameter T
        return (a - b) > EpsilonBasedComparator<T>::getEpsilon();
    }

    template<std::floating_point T>
    bool almostGreater(T a, T b, T epsilon) {
        return AlmostGreater<T>(epsilon)(a, b);
    }

}