#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145244060_0 s_1444f5f30_33
#define s_145244060_32 s_1406de820_0

struct s_145244060_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145244060_33) == 20, "");
struct s_145244060_34 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[152];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145244060_34) == 218, "");

struct s_1444f5f30_33;

float sub_145244060(struct s_145244060_0 *a1, float a2, uint128_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10);

#ifdef __cplusplus
}
#endif
