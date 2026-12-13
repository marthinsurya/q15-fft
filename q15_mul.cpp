#include <stdint.h>
#include <assert.h>

int16_t mul(int16_t a, int16_t b){
    int32_t tmp = (a*b)/32768;
    if(tmp>32767){
        return 32767;
    }
    return tmp;
}

int main(void){
    int16_t a = -1*32768;
    int16_t b = -1*32768;
    int16_t c = mul(a,b);
    assert(c==1*32767);

    a=0.25*32768;
    b=0.5*32768;
    c=mul(a,b);
    assert(c==0.125*32768);

    a=0.25*32768;
    b=-0.5*32768;
    c=mul(a,b);
    assert(c==-0.125*32768);
}