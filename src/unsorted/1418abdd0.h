#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418abdd0_33 s_141488a00_0
#define s_1418abdd0_1 s_1400095e0_32

struct s_1418abdd0_32 {
    uint8_t _pad_0x0[29];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418abdd0_32) == 42, "");

struct class_1463a0030;
struct s_1400095e0_32;

void *sub_1418abed0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
