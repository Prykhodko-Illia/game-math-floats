#include <gtest/gtest.h>
#include <cstdint>

extern "C" {
    #include "task-2.h"
}

TEST(Task2, SinglePrecisionFinite) {
    EXPECT_TRUE(is_finite_s(1.0f));
    EXPECT_FALSE(is_finite_s(INFINITY));
    EXPECT_FALSE(is_finite_s(NAN));
}

TEST(Task2, DoublePrecisionFinite) {
    EXPECT_TRUE(is_finite_d(1.0));
    EXPECT_FALSE(is_finite_d(INFINITY));
    EXPECT_FALSE(is_finite_d(NAN));
}

TEST(Task2, SinglePrecisionInf) {
    EXPECT_TRUE(is_inf_s(INFINITY));
    EXPECT_TRUE(is_inf_s(-INFINITY));
    EXPECT_FALSE(is_inf_s(1.0f));
    EXPECT_FALSE(is_inf_s(NAN));
}

TEST(Task2, DoublePrecisionInf) {
    EXPECT_TRUE(is_inf_d(INFINITY));
    EXPECT_TRUE(is_inf_d(-INFINITY));
    EXPECT_FALSE(is_inf_d(1.0));
    EXPECT_FALSE(is_inf_d(NAN));
}

TEST(Task2, SinglePrecisionPositiveInf) {
    EXPECT_TRUE(positive_inf_s(INFINITY));
    EXPECT_FALSE(positive_inf_s(-INFINITY));
}

TEST(Task2, DoublePrecisionPositiveInf) {
    EXPECT_TRUE(positive_inf_d(INFINITY));
    EXPECT_FALSE(positive_inf_d(-INFINITY));
}

TEST(Task2, SinglePrecisionNegativeInf) {
    EXPECT_TRUE(negative_inf_s(-INFINITY));
    EXPECT_FALSE(negative_inf_s(INFINITY));
}

TEST(Task2, DoublePrecisionNegativeInf) {
    EXPECT_TRUE(negative_inf_d(-INFINITY));
    EXPECT_FALSE(negative_inf_d(INFINITY));
}

TEST(Task2, SinglePrecisionZero) {
    EXPECT_TRUE(any_zero_s(0.0f));
    EXPECT_TRUE(any_zero_s(-0.0f));
    EXPECT_FALSE(any_zero_s(1.0f));
}

TEST(Task2, DoublePrecisionZero) {
    EXPECT_TRUE(any_zero_d(0.0));
    EXPECT_TRUE(any_zero_d(-0.0));
    EXPECT_FALSE(any_zero_d(1.0));
}

TEST(Task2, SinglePrecisionPositiveZero) {
    EXPECT_TRUE(positive_zero_s(0.0f));
    EXPECT_FALSE(positive_zero_s(-0.0f));
}

TEST(Task2, DoublePrecisionPositiveZero) {
    EXPECT_TRUE(positive_zero_d(0.0));
    EXPECT_FALSE(positive_zero_d(-0.0));
}

TEST(Task2, SinglePrecisionNegativeZero) {
    EXPECT_TRUE(negative_zero_s(-0.0f));
    EXPECT_FALSE(negative_zero_s(0.0f));
}

TEST(Task2, DoublePrecisionNegativeZero) {
    EXPECT_TRUE(negative_zero_d(-0.0));
    EXPECT_FALSE(negative_zero_d(0.0));
}

TEST(Task2, SinglePrecisionNaN) {
    EXPECT_TRUE(not_a_number_s(NAN));
    EXPECT_FALSE(not_a_number_s(1.0f));
    EXPECT_FALSE(not_a_number_s(INFINITY));
}

TEST(Task2, DoublePrecisionNaN) {
    EXPECT_TRUE(not_a_number_d(NAN));
    EXPECT_FALSE(not_a_number_d(1.0));
    EXPECT_FALSE(not_a_number_d(INFINITY));
}

TEST(Task2, SinglePrecisionNormal) {
    EXPECT_TRUE(is_normal_s(1.0f));
    EXPECT_FALSE(is_normal_s(0.0f));
    EXPECT_FALSE(is_normal_s(INFINITY));
    EXPECT_FALSE(is_normal_s(NAN));
}

TEST(Task2, DoublePrecisionNormal) {
    EXPECT_TRUE(is_normal_d(1.0));
    EXPECT_FALSE(is_normal_d(0.0));
    EXPECT_FALSE(is_normal_d(INFINITY));
    EXPECT_FALSE(is_normal_d(NAN));
}

TEST(Task2, SinglePrecisionSignBit) {
    EXPECT_FALSE(signbit_s(1.0f));
    EXPECT_TRUE(signbit_s(-1.0f));
    EXPECT_TRUE(signbit_s(-0.0f));
}

TEST(Task2, DoublePrecisionSignBit) {
    EXPECT_FALSE(signbit_d(1.0));
    EXPECT_TRUE(signbit_d(-1.0));
    EXPECT_TRUE(signbit_d(-0.0));
}

TEST(Task2, SinglePrecisionClassify) {
    EXPECT_EQ(fp_classify_s(0.0f), fp_zero);
    EXPECT_EQ(fp_classify_s(1.0f), fp_normal);
    EXPECT_EQ(fp_classify_s(INFINITY), fp_infinite);
    EXPECT_EQ(fp_classify_s(NAN), fp_nan);
}

TEST(Task2, DoublePrecisionClassify) {
    EXPECT_EQ(fp_classify_d(0.0), fp_zero);
    EXPECT_EQ(fp_classify_d(1.0), fp_normal);
    EXPECT_EQ(fp_classify_d(INFINITY), fp_infinite);
    EXPECT_EQ(fp_classify_d(NAN), fp_nan);
}