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

    struct sample z;
    z.x0=5;
    z.x1=3;
    z.x2=1;
    z.x3=1;

    struct output out1;
    struct output out2;
    struct output out3;
    struct output out4;
    
    fft4(&z, &out1, &out2, &out3, &out4);

    assert(out1.re == 10);
    assert(out1.im == 0);
    assert(out2.re == 4);
    assert(out2.im == -2);
    assert(out3.re == 2);
    assert(out3.im == 0);
    assert(out4.re == 4);
    assert(out4.im == 2);

    z.x0=30000;
    z.x1=30000;
    z.x2=30000;
    z.x3=30000;
    fft4(&z, &out1, &out2, &out3, &out4);
    assert(out1.re == 120000);
    assert(out1.im == 0);
    assert(out2.re == 0);
    assert(out2.im == 0);
    assert(out3.re == 0);
    assert(out3.im == 0);
    assert(out4.re == 0);
    assert(out4.im == 0);
}