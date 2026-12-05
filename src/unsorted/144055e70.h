#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144055e70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144055e70_1) == 108, "");

struct s_144055e70_1;

void sub_144055e70(uint64_t a1, struct s_144055e70_1 *a2);

#ifdef __cplusplus
}
#endif
