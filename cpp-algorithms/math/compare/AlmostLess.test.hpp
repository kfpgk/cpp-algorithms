#pragma once

namespace cpp_algorithms::math::compare::unit_test {

    /**
     * @brief Unit test for the AlmostLess operation
     */
    class AlmostLessTest {
    public:
        void testFloatCompareLess() const;
        void testFloatCompareWithinEpsilon() const;
        void testFloatCompareOutsideEpsilon() const;
        void testFloatCompareCustomEpsilon() const;
        void testDoubleCompare() const;
        void testLongDoubleCompare() const;
    };

}