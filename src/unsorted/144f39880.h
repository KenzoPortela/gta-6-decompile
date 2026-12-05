#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f39880_33 s_1400bfa50_0
#define s_144f39880_34 s_1401ad260_0
#define s_144f39880_35 s_14001b020_1

struct s_144f39880_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[322];
    uint8_t f0x156_8;
    uint8_t _pad_0x157[25];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f39880_32) == 376, "");

uint64_t sub_144f39880(uint64_t a1);

#ifdef __cplusplus
}
#endif
