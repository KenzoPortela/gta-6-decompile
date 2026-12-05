#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143602b80_1 s_1408064a0_1
#define s_143602b80_2 s_14024a040_34
#define s_143602b80_32 s_140001440_32

struct s_143602b80_33 {
    uint8_t _pad_0x0[2832];
    uint64_t f0xb10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602b80_33) == 2840, "");
struct s_143602b80_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[44];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143602b80_34) == 121, "");
#define s_143602b80_35 class_146628a10

struct s_1408064a0_1;
struct s_14024a040_34;

void class_14647a5a0__vf3(uint64_t a1, struct s_143602b80_1 *a2, struct s_143602b80_2 *a3);

#ifdef __cplusplus
}
#endif
