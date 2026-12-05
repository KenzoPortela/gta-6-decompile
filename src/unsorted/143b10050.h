#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b10050_32 s_140001440_34
#define s_143b10050_33 s_140002320_36
#define s_143b10050_34 s_1400065c0_32

struct s_143b10050_0 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b10050_0) == 64, "");

struct s_143b10050_0;

void sub_143b10050(struct s_143b10050_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
