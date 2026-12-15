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