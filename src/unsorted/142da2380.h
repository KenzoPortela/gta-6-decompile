#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142da2380_32 s_14000b5b0_33

struct s_142da2380_0 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[23];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[108];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[24];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[24];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[28];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[28];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da2380_0) == 336, "");

struct s_142da2380_0;

int8_t sub_142da2380(struct s_142da2380_0 *a1);

#ifdef __cplusplus
}
#endif
