#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dc2840_33 s_1400016d0_33
#define s_141dc2840_32 s_1402720a0_2

struct s_141dc2840_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[1];
    uint8_t f0x22_8;
    uint8_t f0x23_8;
    uint8_t _pad_0x24[2];
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
    uint8_t f0x2b_8;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dc2840_0) == 51, "");

struct s_141dc2840_0;

extern uint64_t g_14926e7f0;

void sub_141dc2840(struct s_141dc2840_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
