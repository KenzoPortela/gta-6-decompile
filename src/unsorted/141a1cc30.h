#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a1cc30_0 s_1400847e0_1

struct s_141a1cc30_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1cc30_1) == 116, "");

struct s_1400847e0_1;
struct s_141a1cc30_1;

uint128_t sub_141a1cc30(struct s_141a1cc30_0 *a1, struct s_141a1cc30_1 *a2);

#ifdef __cplusplus
}
#endif
