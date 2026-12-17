#include <stdint.h>
#include <assert.h>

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

int main(void){
    struct sample x;
    x.x0=5;
    x.x1=3;
    x.x2=1;
    x.x3=1;

    struct output o1;
    struct output o2;
    struct output o3;
    struct output o4;
    
    fft4(&x, &o1, &o2, &o3, &o4);

    assert(o1.re == 10);
    assert(o1.im == 0);
    assert(o2.re == 4);
    assert(o2.im == -2);
    assert(o3.re == 2);
    assert(o3.im == 0);
    assert(o4.re == 4);
    assert(o4.im == 2);

    x.x0=30000;
    x.x1=30000;
    x.x2=30000;
    x.x3=30000;
    fft4(&x, &o1, &o2, &o3, &o4);
    assert(o1.re == 120000);
    assert(o1.im == 0);
    assert(o2.re == 0);
    assert(o2.im == 0);
    assert(o3.re == 0);
    assert(o3.im == 0);
    assert(o4.re == 0);
    assert(o4.im == 0);

}