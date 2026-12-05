#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14214f850_0 {
    uint8_t _pad_0x0[896];
    union { uint32_t f0x380_32; float f0x380_f32; };
    uint8_t _pad_0x384[4];
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    uint8_t _pad_0x394[4];
    union { uint32_t f0x398_32; float f0x398_f32; };
    uint8_t _pad_0x39c[4];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    uint8_t _pad_0x3a4[4];
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    uint8_t _pad_0x3ac[4];
    union { uint32_t f0x3b0_32; float f0x3b0_f32; };
    uint8_t _pad_0x3b4[4];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
    uint8_t _pad_0x3bc[4];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    uint8_t _pad_0x3c4[4];
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[4];
    union { uint32_t f0x3d0_32; float f0x3d0_f32; };
    uint8_t _pad_0x3d4[20];
    union { uint32_t f0x3e8_32; float f0x3e8_f32; };
    uint8_t _pad_0x3ec[4];
    union { uint32_t f0x3f0_32; float f0x3f0_f32; };
    uint8_t _pad_0x3f4[4];
    union { uint32_t f0x3f8_32; float f0x3f8_f32; };
    uint8_t _pad_0x3fc[4];
    union { uint32_t f0x400_32; float f0x400_f32; };
    uint8_t _pad_0x404[28];
    union { uint32_t f0x420_32; float f0x420_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14214f850_0) == 1060, "");

struct s_14214f850_0;

float sub_14214f850(struct s_14214f850_0 *a1);

#ifdef __cplusplus
}
#endif
