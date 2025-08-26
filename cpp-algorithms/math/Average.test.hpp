#pragma once

namespace cpp_algorithms::math::unit_test {

	/**
	 * @brief Unit test for the Average calculation
	 */
	class AverageTest {

	public:
		/**
		 * @brief Test the average calculation with a non-empty range
		 */
		void testAverageWithNonEmptyRange() const;

		/**
		 * @brief Test the average calculation with a fractional result
		 */
		void testAverageWithFractionalResult() const;

		/**
		 * @brief Test the average calculation with an empty range
		 */
		void testAverageWithEmptyRange() const;

		/**
		 * @brief Test the average calculation with a single element range
		 */
		void testAverageWithSingleElementRange() const;

		/**
		 * @brief Test free standing function
		 */
		void testFreeStandingFunction() const;
	};
} 