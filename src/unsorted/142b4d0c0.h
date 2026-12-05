#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b4d0c0_32 s_140001550_33

struct s_142b4d0c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[536];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[3];
    uint8_t f0x234_8;
    uint8_t _pad_0x235[3];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[1672];
    uint64_t f0x8c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b4d0c0_0) == 2256, "");

struct s_142b4d0c0_0;

void sub_142b4d0c0(struct s_142b4d0c0_0 *a1);

#ifdef __cplusplus
}
#endif
