#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f6cca0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[160];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[16];
    uint64_t f0x114_64;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f6cca0_0) == 308, "");

struct s_141f6cca0_0;

extern uint32_t g_14ab45e84;

void sub_141f6cca0(struct s_141f6cca0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
