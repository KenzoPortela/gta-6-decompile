#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141500f50_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[6];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint16_t f0xa8_16;
    uint8_t _pad_0xaa[6];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[32];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[6];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[7];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141500f50_0) == 252, "");

struct s_141500f50_0;

struct s_141500f50_0 *sub_141500f50(struct s_141500f50_0 *a1);

#ifdef __cplusplus
}
#endif
