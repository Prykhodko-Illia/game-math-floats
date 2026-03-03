#pragma once
#include "inttypes.h"

typedef union layout_s {
    uint32_t bits;
    float number;
} layout_s_t;

uint32_t to_bits_s(float number);
float to_number_s(uint32_t bits);


typedef union layout_d {
    uint64_t bits;
    double number;
} layout_d_t;

uint64_t to_bits_d(double number);
double to_number_d(uint64_t bits);