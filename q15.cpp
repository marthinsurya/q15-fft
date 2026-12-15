#include "q15.h"
#include <stdint.h>

int16_t mul(int16_t a, int16_t b){
    int32_t tmp = (a*b)/32768;
    if(tmp>32767){
        return 32767;
    }
    return tmp;
}

