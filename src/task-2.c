#include "task-2.h"

bool_t is_finite_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint8_t exponent = (bits & EXPONENT_BITMASK_SINGLE) >> 23;

    return exponent != MAX_UINT8;
}

bool_t is_finite_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint64_t exponent = (bits & EXPONENT_BITMASK_DOUBLE) >> 52;

    return exponent != MAX_UINT11;
}


bool_t is_inf_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint32_t exponent = (bits & EXPONENT_BITMASK_SINGLE) >> 23;
    uint32_t mantissa = bits & MANTISSA_BITMASK_SINGLE;

    return exponent == MAX_UINT8 && mantissa == 0;
}

bool_t is_inf_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint64_t exponent = (bits & EXPONENT_BITMASK_DOUBLE) >> 52;
    uint64_t mantissa = bits & MANTISSA_BITMASK_DOUBLE;

    return exponent == MAX_UINT11 && mantissa == 0;
}


bool_t positive_inf_s(float number) {
    return !signbit_s(number) && is_inf_s(number);
}

bool_t positive_inf_d(double number) {
    return !signbit_d(number) && is_inf_d(number);
}


bool_t negative_inf_s(float number) {
    return signbit_s(number) && is_inf_s(number);
}

bool_t negative_inf_d(double number) {
    return signbit_d(number) && is_inf_d(number);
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
    return signbit_s(number) && !is_inf_s(number);
}

bool_t negative_zero_d(double number) {
    return signbit_d(number) && !is_inf_d(number);
}


bool_t not_a_number_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint32_t exponent = (bits & EXPONENT_BITMASK_SINGLE) >> 23;
    uint32_t mantissa = bits & MANTISSA_BITMASK_SINGLE;

    return exponent == MAX_UINT8 && mantissa > 0;
}

bool_t not_a_number_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint64_t exponent = (bits & EXPONENT_BITMASK_DOUBLE) >> 52;
    uint64_t mantissa = bits & MANTISSA_BITMASK_DOUBLE;

    return exponent == MAX_UINT11 && mantissa > 0;
}


bool_t is_normal_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint32_t exponent = (bits & EXPONENT_BITMASK_SINGLE) >> 23;

    return exponent != MAX_UINT8 && exponent != 0;
}

bool_t is_normal_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint64_t exponent = (bits & EXPONENT_BITMASK_DOUBLE) >> 52;

    return exponent != MAX_UINT11 && exponent != 0;
}


bool_t is_subnormal_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint32_t exponent = (bits & EXPONENT_BITMASK_SINGLE) >> 23;
    uint32_t mantissa = bits & MANTISSA_BITMASK_SINGLE;

    return exponent == 0 && mantissa > 0;
}

bool_t is_subnormal_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint64_t exponent = (bits & EXPONENT_BITMASK_DOUBLE) >> 52;
    uint64_t mantissa = bits & MANTISSA_BITMASK_DOUBLE;

    return exponent == 0 && mantissa > 0;
}


bool_t signbit_s(float number) {
    uint32_t bits = to_bits_s(number);
    uint8_t shift =  sizeof(bits) * CHAR_BITS;
    uint8_t result = bits >> (shift - SIGN_BIT);

    return result;
}

bool_t signbit_d(double number) {
    uint64_t bits = to_bits_d(number);
    uint8_t shift =  sizeof(bits) * CHAR_BITS;
    uint8_t result = bits >> (shift - SIGN_BIT);

    return result;
}

fp_classification_t fp_classify_s(float number) {
    if (any_zero_s(number)) {
        return fp_zero;
    }
    if (is_normal_s(number)) {
        return fp_normal;
    }
    if (not_a_number_s(number)) {
        return fp_nan;
    }
    if (is_inf_s(number)) {
        return fp_infinite;
    }
    if (is_subnormal_s(number)) {
        return fp_subnormal;
    }

    return fp_unknown;
}

fp_classification_t fp_classify_d(double number) {
    if (any_zero_d(number)) {
        return fp_zero;
    }
    if (is_normal_d(number)) {
        return fp_normal;
    }
    if (not_a_number_d(number)) {
        return fp_nan;
    }
    if (is_inf_d(number)) {
        return fp_infinite;
    }
    if (is_subnormal_d(number)) {
        return fp_subnormal;
    }

    return fp_unknown;
}





