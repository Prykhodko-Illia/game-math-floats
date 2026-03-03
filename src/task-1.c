#include "task-1.h"

uint32_t to_bits_s(float number) {
    layout_s_t temp;
    temp.number = number;
    return temp.bits;
}

float to_number_s(uint32_t bits) {
    layout_s_t temp;
    temp.bits = bits;
    return temp.number;
}

uint64_t to_bits_d(double number) {
    layout_d_t temp;
    temp.number = number;
    return temp.bits;
}

double to_number_d(uint64_t bits) {
    layout_d_t temp;
    temp.bits = bits;
    return temp.number;
}