# q15-fft

An FFT in Q15 (16-bit fixed point) in C++, for finding frequencies in an audio signal on a microcontroller.

microphone → ADC → ring buffer → FFT → decision

Status: work in progress.

## Implemented

| Part | File | Notes |
|---|---|---|
| Q15 multiply | `q15.cpp` | Saturates -1.0 × -1.0, which does not fit in Q15 |
| Radix-2 butterfly (real values) | `fft.cpp` | 32-bit intermediate sums, saturates at both limits |
| 4-point FFT (real input) | `fft.cpp` | `int16_t` samples in, 32-bit complex output so the sums cannot overflow |

Tests are in `test_fft.cpp`, using `assert`.

## Planned

- 8-point, then any power-of-two FFT
- Check results against a floating-point reference FFT
- Makefile, Linux build and CI
- Run on an STM32F407 with ADC/DMA input

## Build and run

```
g++ -Wall -Wextra -o test_fft test_fft.cpp q15.cpp fft.cpp
./test_fft
```

No output means all tests passed.
