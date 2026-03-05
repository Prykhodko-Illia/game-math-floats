#include <gtest/gtest.h>
#include <cstdint>

extern "C" {
#include "task-1.h"
}

TEST(Task1, SinglePrecisionBits) {
    float input = 1.0f;
    uint32_t expected = 0x3F800000;
    EXPECT_EQ(to_bits_s(input), expected);
}

TEST(Task1, SinglePrecisionNumber) {
    uint32_t input = 0x40000000;
    EXPECT_FLOAT_EQ(to_number_s(input), 2.0f);
}

TEST(Task1, SinglePrecisionNaN) {
    uint32_t nan_bits = 0x7FC00000;
    float result = to_number_s(nan_bits);
    EXPECT_TRUE(std::isnan(result));

    float input_nan = NAN;
    uint32_t result_bits = to_bits_s(input_nan);
    EXPECT_EQ((result_bits & 0x7F800000), 0x7F800000);
    EXPECT_NE((result_bits & 0x007FFFFF), 0);
}

TEST(Task1, DoublePrecisionBits) {
    double input = 1.0;
    uint64_t expected = 0x3FF0000000000000ull;
    EXPECT_EQ(to_bits_d(input), expected);
}

TEST(Task1, DoublePrecisionNumber) {
    uint64_t input = 0x4000000000000000ull;
    EXPECT_DOUBLE_EQ(to_number_d(input), 2.0);
}

TEST(Task1, DoublePrecisionNaN) {
    uint64_t nan_bits = 0x7FF8000000000000ULL;
    double result = to_number_d(nan_bits);
    EXPECT_TRUE(std::isnan(result));

    double input_nan = NAN;
    uint64_t result_bits = to_bits_d(input_nan);
    EXPECT_EQ((result_bits & 0x7FF0000000000000ULL), 0x7FF0000000000000ULL);
    EXPECT_NE((result_bits & 0x000FFFFFFFFFFFFFULL), 0);
}