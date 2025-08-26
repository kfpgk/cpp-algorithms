#pragma once

namespace cpp_algorithms::math::compare::epsilon {

    // @brief Default value for float epsilon
    constexpr float floatDefault = 1e-6f;

    // @brief Default value for  double epsilon
    constexpr double doubleDefault = 1e-12; 

    // @brief Default value for long double epsilon
    constexpr long double longDoubleDefault = 1e-15L; 

	/**
	 * @brief Return default epsilon
     * 
     * @return Default value for epsilon
     * 
     * @details
     * Primary template is only declared but not defined. 
	 * Only specializations for `float`, `double`, and `long double` are usable.
     */
	template<typename T>
	constexpr T defaultValue();

    /**
     * @brief Return default epsilon for type `float`
     * 
     * @return Default value for epsilon for floats
     */
    template<>
    constexpr float defaultValue<float>();

    /**
     * @brief Return default epsilon for type `double`
     *
     * @return Default value for epsilon for doubles
     */
    template<>
    constexpr double defaultValue<double>();

    /**
     * @brief Return default epsilon for type `long double`
     *
     * @return Default value for epsilon for long doubles
     */
    template<>
    constexpr long double defaultValue<long double>();

}

#include <cpp-algorithms/math/compare/Epsilon.tpp>