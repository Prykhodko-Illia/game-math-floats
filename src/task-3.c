#include "task-3.h"

float abs_s(float number) {
    uint32_t bits = to_bits_s(number);
    bits = (bits << 1) >> 1;

    float result = to_number_s(bits);
    return result;
}

double abs_d(double number) {
    uint64_t bits = to_bits_d(number);
    bits = (bits << 1) >> 1;

    double result = to_number_d(bits);
    return result;
}


float min_s(float n1, float n2) {
    if (n2 < n1) {
        return n2;
    }
    return n1;
}

double min_d(double n1, double n2) {
    if (n2 < n1) {
        return n2;
    }
    return n1;
}


float max_s(float n1, float n2) {
    if (n2 < n1) {
        return n1;
    }
    return n2;
}

double max_d(double n1, double n2) {
    if (n2 < n1) {
        return n1;
    }
    return n2;
}


float clamp_s(float number, float lo, float hi) {
    if (lo > hi) {
        exit(1);
    }

    if (number < lo) {
        return lo;
    }
    if (number > hi) {
        return hi;
    }
    return number;
}

double clamp_d(double number, double lo, double hi) {
    if (lo > hi) {
        exit(1);
    }

    if (number < lo) {
        return lo;
    }
    if (number > hi) {
        return hi;
    }
    return number;
}