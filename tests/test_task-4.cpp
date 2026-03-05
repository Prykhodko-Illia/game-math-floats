#include <gtest/gtest.h>
#include <cstdint>

extern "C" {
#include "task-4.h"
}

TEST(Task4, EqualAbsolute) {
    EXPECT_TRUE(equal_absolute_s(1.0f, 1.05f, 0.1f));
    EXPECT_FALSE(equal_absolute_s(1.0f, 1.15f, 0.1f));
    EXPECT_TRUE(equal_absolute_d(1.0, 1.0001, 0.001));
    EXPECT_FALSE(equal_absolute_d(1.0, 1.002, 0.001));
}

TEST(Task4, EqualArbitrary) {
    EXPECT_TRUE(equal_arbitrary_s(100.0f, 101.0f, 0.02f));
    EXPECT_FALSE(equal_arbitrary_s(100.0f, 105.0f, 0.02f));
    EXPECT_TRUE(equal_arbitrary_d(1000.0, 1001.0, 0.002));
    EXPECT_FALSE(equal_arbitrary_d(1000.0, 1010.0, 0.002));
}

TEST(Task4, LessAbsolute) {
    EXPECT_TRUE(less_absolute_s(1.0f, 1.2f, 0.1f));
    EXPECT_FALSE(less_absolute_s(1.0f, 1.05f, 0.1f));
    EXPECT_TRUE(less_absolute_d(1.0, 1.002, 0.001));
    EXPECT_FALSE(less_absolute_d(1.0, 1.0005, 0.001));
}

TEST(Task4, LessArbitrary) {
    EXPECT_TRUE(less_arbitrary_s(100.0f, 110.0f, 0.05f));
    EXPECT_FALSE(less_arbitrary_s(100.0f, 101.0f, 0.05f));
    EXPECT_TRUE(less_arbitrary_d(1000.0, 1010.0, 0.005));
    EXPECT_FALSE(less_arbitrary_d(1000.0, 1001.0, 0.005));
}

TEST(Task4, GreaterAbsolute) {
    EXPECT_TRUE(greater_absolute_s(1.2f, 1.0f, 0.1f));
    EXPECT_FALSE(greater_absolute_s(1.05f, 1.0f, 0.1f));
    EXPECT_TRUE(greater_absolute_d(1.002, 1.0, 0.001));
    EXPECT_FALSE(greater_absolute_d(1.0005, 1.0, 0.001));
}

TEST(Task4, GreaterArbitrary) {
    EXPECT_TRUE(greater_arbitrary_s(110.0f, 100.0f, 0.05f));
    EXPECT_FALSE(greater_arbitrary_s(101.0f, 100.0f, 0.05f));
    EXPECT_TRUE(greater_arbitrary_d(1010.0, 1000.0, 0.005));
    EXPECT_FALSE(greater_arbitrary_d(1001.0, 1000.0, 0.005));
}