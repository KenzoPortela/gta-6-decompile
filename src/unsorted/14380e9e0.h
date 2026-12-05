#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380e9e0_0 s_1402cbb80_0

struct s_14380e9e0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[36];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[24];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380e9e0_1) == 161, "");
struct s_14380e9e0_32 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[71];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380e9e0_32) == 88, "");

struct s_1402cbb80_0;
struct s_14380e9e0_1;

float sub_14380e9e0(struct s_14380e9e0_0 *a1, struct s_14380e9e0_1 *a2);

#ifdef __cplusplus
}
#endif
