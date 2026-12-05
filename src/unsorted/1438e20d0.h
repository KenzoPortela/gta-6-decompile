#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438e20d0_0 s_14001b020_1
#define s_1438e20d0_32 s_14006bd80_33

struct s_1438e20d0_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438e20d0_33) == 64, "");

struct s_14001b020_1;

float sub_1438e20d0(struct s_1438e20d0_0 *a1);

#ifdef __cplusplus
}
#endif
