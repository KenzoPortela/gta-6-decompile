#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143149480_33 s_1400016d0_33
#define s_143149480_32 s_140001440_34
#define s_143149480_34 s_140001440_34
#define s_140667820_0 s_14023cbc0_0

struct s_143149480_2 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[316];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143149480_2) == 332, "");

struct s_14023cbc0_0;
struct s_143149480_2;

int32_t sub_143149480(struct s_140667820_0 *a1, uint32_t a2, struct s_143149480_2 *a3);

#ifdef __cplusplus
}
#endif
