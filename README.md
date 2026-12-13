# q15-fft

Work in progress. The goal is an FFT in Q15 (16-bit fixed point) that finds frequencies in a sound input:

microphone → ADC → ring buffer → FFT → decision

## Done so far

`q15_mul.cpp`: Q15 multiply with saturation, so the edge case -1.0 × -1.0 (result +1.0, which does not fit in Q15) is clamped to the largest value instead of overflowing. Tested with `assert`.

## Build and run

```
g++ -Wall -Wextra -o q15_mul q15_mul.cpp
./q15_mul
```

No output means all tests passed.
