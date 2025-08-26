#include <cpp-algorithms/math/compare/EpsilonBasedComparator.hpp>

#include <concepts>
#include <stdexcept>

namespace cpp_algorithms::math::compare {

    template<std::floating_point T>
    EpsilonBasedComparator<T>::EpsilonBasedComparator(T epsilon) : epsilon(epsilon) {
		// Ensure type safety by casting 0 to T
        if (epsilon <= static_cast<T>(0)) {
            throw std::invalid_argument("Epsilon must be positive");
		}
    }

    template<std::floating_point T>
    T EpsilonBasedComparator<T>::getEpsilon() const {
        return epsilon;
    }

}