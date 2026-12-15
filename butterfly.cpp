#include <stdint.h>
#include <assert.h>

int16_t mul(int16_t a, int16_t b){
    int32_t tmp = (a*b)/32768;
    if(tmp>32767){
        return 32767;
    }
    return tmp;
}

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

int main(void){
    int16_t a =6;
    int16_t b = -4;
    int16_t w = -32768;
    int16_t o1;
    int16_t o2;
    butterfly(a,b,w,&o1,&o2);
    assert(o1==10);
    assert(o2==2);

    a = -30000;
    b=10000;
    butterfly(a,b,w,&o1,&o2);
    assert(o1==-32768);
}