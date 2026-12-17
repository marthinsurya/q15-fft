#pragma once
#include<stdint.h>

void butterfly(int16_t a, int16_t b, int16_t w, int16_t *out_1, int16_t *out_2);

struct sample{
    int16_t x0;
    int16_t x1;
    int16_t x2;
    int16_t x3;
};

struct output{
    int32_t re;
    int32_t im;
};

void fft4(struct sample *x, struct output *out_1, struct output *out_2, struct output *out_3, struct output *out_4);