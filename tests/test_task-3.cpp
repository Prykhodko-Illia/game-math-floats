#include <gtest/gtest.h>
#include <cstdint>

extern "C" {
#include "task-3.h"
}

TEST(Task3, SinglePrecisionAbs) {
    EXPECT_FLOAT_EQ(abs_s(1.0f), 1.0f);
    EXPECT_FLOAT_EQ(abs_s(-1.0f), 1.0f);
    EXPECT_FLOAT_EQ(abs_s(-0.0f), 0.0f);
    EXPECT_FLOAT_EQ(abs_s(0.0f), 0.0f);
    EXPECT_TRUE(std::isnan(abs_s(NAN)));
}

TEST(Task3, DoublePrecisionAbs) {
    EXPECT_DOUBLE_EQ(abs_d(1.0), 1.0);
    EXPECT_DOUBLE_EQ(abs_d(-1.0), 1.0);
    EXPECT_DOUBLE_EQ(abs_d(-0.0), 0.0);
    EXPECT_DOUBLE_EQ(abs_d(0.0), 0.0);
    EXPECT_TRUE(std::isnan(abs_d(NAN)));
}

TEST(Task3, SinglePrecisionMin) {
    EXPECT_FLOAT_EQ(min_s(1.0f, 2.0f), 1.0f);
    EXPECT_FLOAT_EQ(min_s(2.0f, 1.0f), 1.0f);
    EXPECT_FLOAT_EQ(min_s(-1.0f, 1.0f), -1.0f);
}

TEST(Task3, DoublePrecisionMin) {
    EXPECT_DOUBLE_EQ(min_d(1.0, 2.0), 1.0);
    EXPECT_DOUBLE_EQ(min_d(2.0, 1.0), 1.0);
    EXPECT_DOUBLE_EQ(min_d(-1.0, 1.0), -1.0);
}

TEST(Task3, SinglePrecisionMax) {
    EXPECT_FLOAT_EQ(max_s(1.0f, 2.0f), 2.0f);
    EXPECT_FLOAT_EQ(max_s(2.0f, 1.0f), 2.0f);
    EXPECT_FLOAT_EQ(max_s(-1.0f, 1.0f), 1.0f);
}

TEST(Task3, DoublePrecisionMax) {
    EXPECT_DOUBLE_EQ(max_d(1.0, 2.0), 2.0);
    EXPECT_DOUBLE_EQ(max_d(2.0, 1.0), 2.0);
    EXPECT_DOUBLE_EQ(max_d(-1.0, 1.0), 1.0);
}

TEST(Task3, SinglePrecisionClamp) {
    EXPECT_FLOAT_EQ(clamp_s(0.5f, 0.0f, 1.0f), 0.5f);
    EXPECT_FLOAT_EQ(clamp_s(-0.5f, 0.0f, 1.0f), 0.0f);
    EXPECT_FLOAT_EQ(clamp_s(1.5f, 0.0f, 1.0f), 1.0f);
    EXPECT_FLOAT_EQ(clamp_s(0.0f, 0.0f, 0.0f), 0.0f);
}

TEST(Task3, DoublePrecisionClamp) {
    EXPECT_DOUBLE_EQ(clamp_d(0.5, 0.0, 1.0), 0.5);
    EXPECT_DOUBLE_EQ(clamp_d(-0.5, 0.0, 1.0), 0.0);
    EXPECT_DOUBLE_EQ(clamp_d(1.5, 0.0, 1.0), 1.0);
    EXPECT_DOUBLE_EQ(clamp_d(0.0, 0.0, 0.0), 0.0);
}