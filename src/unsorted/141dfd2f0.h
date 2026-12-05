#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141dfd2f0_0 {
    uint8_t _pad_0x0[620];
    uint8_t f0x26c_8;
    uint8_t _pad_0x26d[35];
    uint64_t f0x290_64;
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[96];
    uint32_t f0x304_32;
    uint8_t _pad_0x308[16];
    uint64_t f0x318_64;
    uint32_t f0x320_32;
    uint8_t _pad_0x324[28];
    uint8_t f0x340_8;
    uint8_t _pad_0x341[19];
    uint64_t f0x354_64;
    uint64_t f0x35c_64;
    uint32_t f0x364_32;
    uint8_t _pad_0x368[16];
    uint32_t f0x378_32;
    uint16_t f0x37c_16;
    uint8_t f0x37e_8;
    uint8_t _pad_0x37f[65];
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint32_t f0x3c8_32;
    uint8_t f0x3cc_8;
    uint8_t _pad_0x3cd[3];
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint16_t f0x3dc_16;
    uint8_t _pad_0x3de[2];
    uint32_t f0x3e0_32;
    uint16_t f0x3e4_16;
    uint8_t _pad_0x3e6[18];
    uint64_t f0x3f8_64;
    uint8_t _pad_0x400[32];
    uint64_t f0x420_64;
    uint64_t f0x428_64;
    uint32_t f0x430_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dfd2f0_0) == 1076, "");

struct s_141dfd2f0_0;

extern const v256_t g_1461698c0;
extern const v256_t g_146169900;
extern const v256_t g_146169920;
extern const v256_t g_146169940;

struct s_141dfd2f0_0 *sub_141dfd2f0(struct s_141dfd2f0_0 *a1);

#ifdef __cplusplus
}
#endif
