#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bd5c60_0 s_145bd5c10_32
#define s_145bd5c60_32 s_145bd5c60_16

struct s_145bd5c10_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd5c10_32) == 24, "");
struct s_145bd5c60_16 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[1630];
    uint16_t f0x660_16;
    uint8_t _pad_0x662[1630];
    uint16_t f0xcc0_16;
    uint8_t _pad_0xcc2[1630];
    uint16_t f0x1320_16;
    uint8_t _pad_0x1322[1630];
    uint16_t f0x1980_16;
    uint8_t _pad_0x1982[1630];
    uint16_t f0x1fe0_16;
    uint8_t _pad_0x1fe2[1630];
    uint16_t f0x2640_16;
    uint8_t _pad_0x2642[1630];
    uint16_t f0x2ca0_16;
    uint8_t _pad_0x2ca2[1630];
    uint16_t f0x3300_16;
    uint8_t _pad_0x3302[1630];
    uint16_t f0x3960_16;
    uint8_t _pad_0x3962[1630];
    uint16_t f0x3fc0_16;
    uint8_t _pad_0x3fc2[1630];
    uint16_t f0x4620_16;
    uint8_t _pad_0x4622[1630];
    uint16_t f0x4c80_16;
    uint8_t _pad_0x4c82[1630];
    uint16_t f0x52e0_16;
    uint8_t _pad_0x52e2[1630];
    uint16_t f0x5940_16;
    uint8_t _pad_0x5942[1630];
    uint16_t f0x5fa0_16;
    uint8_t _pad_0x5fa2[1630];
    uint16_t f0x6600_16;
    uint8_t _pad_0x6602[1630];
    uint16_t f0x6c60_16;
    uint8_t _pad_0x6c62[1630];
    uint16_t f0x72c0_16;
    uint8_t _pad_0x72c2[1630];
    uint16_t f0x7920_16;
    uint8_t _pad_0x7922[1630];
    uint16_t f0x7f80_16;
    uint8_t _pad_0x7f82[1630];
    uint16_t f0x85e0_16;
    uint8_t _pad_0x85e2[1630];
    uint16_t f0x8c40_16;
    uint8_t _pad_0x8c42[1630];
    uint16_t f0x92a0_16;
    uint8_t _pad_0x92a2[1630];
    uint16_t f0x9900_16;
    uint8_t _pad_0x9902[1630];
    uint16_t f0x9f60_16;
    uint8_t _pad_0x9f62[1630];
    uint16_t f0xa5c0_16;
    uint8_t _pad_0xa5c2[1630];
    uint16_t f0xac20_16;
    uint8_t _pad_0xac22[1630];
    uint16_t f0xb280_16;
    uint8_t _pad_0xb282[1630];
    uint16_t f0xb8e0_16;
    uint8_t _pad_0xb8e2[1630];
    uint16_t f0xbf40_16;
    uint8_t _pad_0xbf42[1630];
    uint16_t f0xc5a0_16;
    uint8_t _pad_0xc5a2[1630];
    uint16_t f0xcc00_16;
    uint8_t _pad_0xcc02[1630];
    uint16_t f0xd260_16;
    uint8_t _pad_0xd262[1630];
    uint16_t f0xd8c0_16;
    uint8_t _pad_0xd8c2[1630];
    uint16_t f0xdf20_16;
    uint8_t _pad_0xdf22[1630];
    uint16_t f0xe580_16;
    uint8_t _pad_0xe582[1630];
    uint16_t f0xebe0_16;
    uint8_t _pad_0xebe2[1630];
    uint16_t f0xf240_16;
    uint8_t _pad_0xf242[1630];
    uint16_t f0xf8a0_16;
    uint8_t _pad_0xf8a2[1630];
    uint16_t f0xff00_16;
    uint8_t _pad_0xff02[1630];
    uint16_t f0x10560_16;
    uint8_t _pad_0x10562[1630];
    uint16_t f0x10bc0_16;
    uint8_t _pad_0x10bc2[1630];
    uint16_t f0x11220_16;
    uint8_t _pad_0x11222[1630];
    uint16_t f0x11880_16;
    uint8_t _pad_0x11882[1630];
    uint16_t f0x11ee0_16;
    uint8_t _pad_0x11ee2[1630];
    uint16_t f0x12540_16;
    uint8_t _pad_0x12542[1630];
    uint16_t f0x12ba0_16;
    uint8_t _pad_0x12ba2[1630];
    uint16_t f0x13200_16;
    uint8_t _pad_0x13202[1630];
    uint16_t f0x13860_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd5c60_16) == 79970, "");

struct s_145bd5c10_32;

void sub_145bd5c00(void);
void sub_145bd5c10(void);
void sub_145bd5c60(struct s_145bd5c60_0 *a1);

#ifdef __cplusplus
}
#endif
