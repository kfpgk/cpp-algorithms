#include <cpp-algorithms/math/compare/Epsilon.hpp>

namespace cpp_algorithms::math::compare::epsilon {

    template<>
    constexpr float defaultValue<float>() {
        return floatDefault;
    }

    template<>
    constexpr double defaultValue<double>() {
        return doubleDefault;
    }

    template<>
    constexpr long double defaultValue<long double>() {
        return longDoubleDefault;
    }

}