#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dbb650_32 s_1403cfa30_32

struct s_141dbb650_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[68];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[21];
    uint8_t f0x75_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbb650_33) == 118, "");
struct s_141dbb650_34 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[10];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[53];
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t _pad_0x77[9];
    uint16_t f0x80_16;
    uint8_t _pad_0x82[10];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbb650_34) == 141, "");

void sub_141dbb650(uint32_t a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
