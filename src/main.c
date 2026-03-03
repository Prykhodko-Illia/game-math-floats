#include "stdio.h"
#include "task-2.h"
#include "task-1.h"
#include "task-3.h"
#include "task-4.h"

int main() {
    float u = 234.5f;
    double d = 234.5f;

    layout_s_t test;
    test.number = u;
    printf("bits: %d\n", to_bits_s(u));
    printf("bits d: %llu\n", to_bits_d(234.5f));
    printf("bits d: %llu\n", to_bits_d(234.6f));
    printf("bits d: %llu\n", to_bits_d(234.51f));
    printf("bits: %d\n", test.bits);
    printf("sign s: %d\n", signbit_s(+0.0f));
    printf("sign s: %d\n", signbit_s(-0.0f));
    printf("sign d: %d\n", signbit_d(+0.0f));
    printf("sign d: %d\n", signbit_d(-0.0f));

    float nu = -234.5f;
    double nd = -234.5f;
    printf("bits d: %f\n", nu);
    printf("bits d: %llu\n", to_bits_d(nd));
    printf("bits d: %llu\n", to_bits_d(abs_d(nd)));
    printf("bits d: %f\n", abs_s(nu));
    printf("bits d: %f\n", abs_d(nd));


    return 0;
}