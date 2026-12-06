#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424a0220_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[28];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[16];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[516];
    uint32_t f0x290_32;
    uint8_t _pad_0x294[4];
    uint64_t f0x298_64;
    uint64_t f0x2a0_64;
    uint32_t f0x2a8_32;
    uint8_t _pad_0x2ac[8];
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a0220_16) == 696, "");

struct s_1424a0220_16;

struct s_1424a0220_16 *sub_1424a0220(void);

#ifdef __cplusplus
}
#endif
