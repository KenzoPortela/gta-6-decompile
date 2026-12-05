#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b45f30_0 s_140188290_0

struct s_141b45f30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b45f30_32) == 48, "");

struct s_140188290_0;

uint64_t sub_141b45f30(struct s_141b45f30_0 *a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
