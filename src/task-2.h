#pragma once
#include "task-1.h"
#include "utils.h"
#define CHAR_BIT 8
#define SIGN_BIT 1

#define EXPONENT_BITMASK_SINGLE 0X7F800000
#define EXPONENT_BITMASK_DOUBLE 0x7FF0000000000000
#define MANTISSA_BITMASK_SINGLE 0x007FFFFF
#define MANTISSA_BITMASK_DOUBLE 0x000FFFFFFFFFFFFF

#define MAX_UINT8 0xFF
#define MAX_UINT11 0x7FF


typedef enum {
    FP_INFINITE,
    FP_NAN,
    FP_NORMAL,
    FP_SUBNORMAL,
    FP_ZERO,
    UNKNOWN
} FP_CLASSIFICATION;

bool_t is_finite_s(float number);
bool_t is_finite_d(double number);

bool_t is_inf_s(float number);
bool_t is_inf_d(double number);

bool_t positive_inf_s(float number);
bool_t positive_inf_d(double number);

bool_t negative_inf_s(float number);
bool_t negative_inf_d(double number);

bool_t any_zero_s(float number);
bool_t any_zero_d(double number);

bool_t positive_zero_s(float number);
bool_t positive_zero_d(double number);

bool_t negative_zero_s(float number);
bool_t negative_zero_d(double number);

bool_t not_a_number_s(float number);
bool_t not_a_number_d(double number);

bool_t is_normal_s(float number);
bool_t is_normal_d(double number);

bool_t is_subnormal_s(float number);
bool_t is_subnormal_d(double number);

bool_t signbit_s(float number);
bool_t signbit_d(double number);

FP_CLASSIFICATION fp_classify_s(float number);
FP_CLASSIFICATION fp_classify_d(double number);