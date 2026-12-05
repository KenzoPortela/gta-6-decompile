#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14522e0b0_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[124];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[24];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[16];
    uint64_t f0xb1_64;
    uint8_t _pad_0xb9[3];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[32];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[32];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14522e0b0_0) == 264, "");

struct s_14522e0b0_0;

extern const v256_t g_1461632c0;

int32_t sub_14522e0b0(struct s_14522e0b0_0 *a1);

#ifdef __cplusplus
}
#endif
