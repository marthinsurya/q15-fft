#include <stdint.h>
#include <assert.h>
#include "fft.h"
#include "q15.h"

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

    int16_t x =6;
    int16_t y = -4;
    int16_t w = -32768;
    int16_t o1;
    int16_t o2;
    butterfly(x,y,w,&o1,&o2);
    assert(o1==10);
    assert(o2==2);

    x = -30000;
    y = 10000;
    butterfly(x,y,w,&o1,&o2);
    assert(o1==-32768);
}