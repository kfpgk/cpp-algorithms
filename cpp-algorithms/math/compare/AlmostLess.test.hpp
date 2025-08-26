#pragma once

namespace cpp_algorithms::math::compare::unit_test {

    /**
     * @brief Unit test for the AlmostLess operation
     */
    class AlmostLessTest {
    public:
		/**
		 * @brief Test comparing floats
		 */
		void testFloatCompareLess() const;

		/**
		 * @brief Test comparing floats that are within default epsilon
		 */
		void testFloatCompareWithinEpsilon() const;

		/**
		 * @brief Test comparing floats that are outside default epsilon
		 */
		void testFloatCompareOutsideEpsilon() const;

		/**
		 * @brief Test comparing floats with a custom epsilon
		 */
		void testFloatCompareCustomEpsilon() const;

		/**
		 * @brief Test comparing doubles
		 */
		void testDoubleCompare() const;

		/**
		 * @brief Test comparing long doubles
		 */
		void testLongDoubleCompare() const;

        /**
         * @brief Test free standing function
         */
        void testFreeStandingFunction() const;

        /**
         * @brief Test free standing function with custom epsilon
         */
        void testFreeStandingFunctionCustomEpsilon() const;
    };

}