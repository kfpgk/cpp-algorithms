#pragma once

namespace cpp_algorithms::type_traits::unit_test {

	/**
	 * @brief Unit test for GetPrimitiveRep
	 */
	class GetPrimitiveRepTest {

	public:
		/**
		 * @brief Test with primitive types
		 */
		void testWithPrimitiveTypes() const;

		/**
		 * @brief Test with std::chrono::duration
		 */
		void testWithChronoDuration() const;

		/**
		 * @brief Test free standing function
		 */
		void testFreeStandingFunction() const;
	};
}