#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142c074e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[95];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[24];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[28];
    uint32_t f0xb0_32;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c074e0_0) == 204, "");

struct s_142c074e0_0;

uint128_t sub_142c07310(void *a1, void *a2, void *a3);
uint128_t sub_142c074e0(struct s_142c074e0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
