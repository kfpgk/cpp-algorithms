#pragma once

namespace cpp_algorithms::math::compare::unit_test {

	/**
	 * @brief Unit test for EpsilonBasedComparator
	 */
	class EpsilonBasedComparatorTest {

	public:
		/**
		 * @brief Test getter for the default epsilon value
		 */
		void testGetEpsilonDefault() const;

		/**
		 * @brief Test getter for a custom epsilon value
		 */
		void testGetEpsilonCustom() const;

		/**
		 * @brief Test that construction throws with custom epsilon equals 0
		 */
		void testZeroEpsilonThrows() const;

		/**
		 * @brief Test that construction throws with negative custom epsilon
		 */
		void testNegativeEpsilonThrows() const;

		/**
		 * @brief Test construction of float comparator with long double epsilon
		 */
		void testFloatCmpWithLongDoubleEpsilon() const;
	};

}