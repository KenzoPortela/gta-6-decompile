#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454d5e50_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[256];
    uint16_t f0x130_16;
    uint16_t f0x132_16;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint16_t f0x142_16;
    uint8_t _pad_0x144[4];
    uint64_t f0x148_64;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d5e50_0) == 360, "");

struct s_1454d5e50_0;

void sub_1454d5e50(struct s_1454d5e50_0 *a1);

#ifdef __cplusplus
}
#endif
