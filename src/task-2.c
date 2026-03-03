#include "task-2.h"

bool_t is_finite_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint8_t exponent = bits & EXPONENT_BITMASK_SINGLE;

    return exponent != MAX_UINT8 ? true : false;
}

bool_t is_finite_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint16_t exponent = bits & EXPONENT_BITMASK_DOUBLE;

    return exponent != MAX_UINT11 ? true : false;
}


bool_t is_inf_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint8_t exponent = bits & EXPONENT_BITMASK_SINGLE;
    uint32_t mantissa = bits & MANTISSA_BITMASK_SINGLE;

    return exponent == MAX_UINT8 && mantissa == 0 ? true : false;
}

bool_t is_inf_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint16_t exponent = bits & EXPONENT_BITMASK_DOUBLE;
    uint64_t mantissa = bits & MANTISSA_BITMASK_DOUBLE;

    return exponent == MAX_UINT11 && mantissa == 0 ? true : false;
}


bool_t positive_inf_s(float number) {
    return !signbit_s(number) && is_inf_s(number) ? true : false;
}

bool_t positive_inf_d(double number) {
    return !signbit_d(number) && is_inf_d(number) ? true : false;
}


bool_t negative_inf_s(float number) {
    return signbit_s(number) && is_inf_s(number) ? true : false;
}

bool_t negative_inf_d(double number) {
    return signbit_d(number) && is_inf_d(number) ? true : false;
}


bool_t any_zero_s(float number) {
    uint32_t bits = to_bits_s(number);
    bits = bits << 1;

    return !bits;
}

bool_t any_zero_d(double number) {
    uint64_t bits = to_bits_d(number);
    bits = bits << 1;

    return !bits;
}


bool_t positive_zero_s(float number) {
    uint32_t bits = to_bits_s(number);

    return !bits;
}

bool_t positive_zero_d(double number) {
    uint64_t bits = to_bits_d(number);

    return !bits;
}


bool_t negative_zero_s(float number) {
    return signbit_s(number) && is_inf_s(number) ? true : false;
}

bool_t negative_zero_d(double number) {
    return signbit_d(number) && is_inf_d(number) ? true : false;
}


bool_t not_a_number_s(float number) {
    uint32_t bits = to_bits_s(number);
    // uint8_t right_shift = (sizeof(bits) - SIGN_BIT) * CHAR_BIT;
    // uint8_t exponent = ((bits << SIGN_BIT) >> right_shift);
    uint8_t exponent = bits & EXPONENT_BITMASK_SINGLE;
    uint32_t mantissa = bits & MANTISSA_BITMASK_SINGLE;

    return exponent == MAX_UINT8 && mantissa > 0 ? true : false;
}

bool_t not_a_number_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint16_t exponent = bits & EXPONENT_BITMASK_DOUBLE;
    uint64_t mantissa = bits & MANTISSA_BITMASK_DOUBLE;

    return exponent == MAX_UINT11 && mantissa > 0 ? true : false;
}


bool_t is_normal_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint8_t exponent = bits & EXPONENT_BITMASK_SINGLE;

    return exponent != MAX_UINT8 && exponent != 0 ? true : false;
}

bool_t is_normal_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint16_t exponent = bits & EXPONENT_BITMASK_DOUBLE;

    return exponent != MAX_UINT11 && exponent != 0 ? true : false;
}


bool_t is_subnormal_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint8_t exponent = bits & EXPONENT_BITMASK_SINGLE;
    uint32_t mantissa = bits & MANTISSA_BITMASK_SINGLE;

    return exponent == 0 && mantissa > 0 ? true : false;
}

bool_t is_subnormal_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint16_t exponent = bits & EXPONENT_BITMASK_DOUBLE;
    uint64_t mantissa = bits & MANTISSA_BITMASK_DOUBLE;

    return exponent == 0 && mantissa > 0 ? true : false;
}


bool_t signbit_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint8_t shift =  sizeof(bits) * CHAR_BIT;
    uint8_t result = bits >> (shift - SIGN_BIT);

    return result;
}

bool_t signbit_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint8_t shift =  sizeof(bits) * CHAR_BIT;
    uint8_t result = bits >> (shift - SIGN_BIT);

    return result;
}

FP_CLASSIFICATION fp_classify_s(float number) {
    if (any_zero_s(number)) {
        return FP_ZERO;
    }
    if (is_normal_s(number)) {
        return FP_NORMAL;
    }
    if (not_a_number_s(number)) {
        return FP_NAN;
    }
    if (is_inf_s(number)) {
        return FP_INFINITE;
    }
    if (is_subnormal_s(number)) {
        return FP_SUBNORMAL;
    }

    return UNKNOWN;
}

FP_CLASSIFICATION fp_classify_d(double number) {
    if (any_zero_d(number)) {
        return FP_ZERO;
    }
    if (is_normal_d(number)) {
        return FP_NORMAL;
    }
    if (not_a_number_d(number)) {
        return FP_NAN;
    }
    if (is_inf_d(number)) {
        return FP_INFINITE;
    }
    if (is_subnormal_d(number)) {
        return FP_SUBNORMAL;
    }

    return UNKNOWN;
}





