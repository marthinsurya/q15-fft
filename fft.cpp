#include <stdint.h>
#include <assert.h>
#include "q15.h"
#include "fft.h"

void butterfly(int16_t a, int16_t b, int16_t w, int16_t *out_1, int16_t *out_2){
    int16_t t = mul(w,b);
    int32_t tmp_1 = a+t;
    int32_t tmp_2 = a-t;
    if(tmp_1>32767){
        *out_1 = 32767;
    }else if(tmp_1<-32768){
        *out_1 = -32768;
    }else{
        *out_1 = tmp_1;
    }
    if(tmp_2>32767){
        *out_2 = 32767;
    }else if(tmp_2<-32768){
        *out_2 = -32768;
    }else{
        *out_2 = tmp_2;
    }
}

void fft4(struct sample *x, struct output *out_1, struct output *out_2, struct output *out_3, struct output *out_4){
    int32_t p = x->x0 + x->x2;
    int32_t q = x->x1 + x->x3;
    int32_t p_prime = x->x0 - x->x2;
    int32_t q_prime = x->x1 - x->x3;

    out_1->re = p+q;
    out_1->im = 0;
    out_2->re = p_prime;
    out_2->im = -q_prime;
    out_3->re = p-q;
    out_3->im = 0;
    out_4->re = p_prime;
    out_4->im = q_prime;
}