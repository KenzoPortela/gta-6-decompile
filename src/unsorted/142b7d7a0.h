#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b7d7a0_32 s_14000b5b0_33
#define s_142b7d7a0_33 s_14016e410_2

struct s_142b7d7a0_0 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[18];
    uint8_t f0x66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7d7a0_0) == 103, "");
struct s_142b7d7a0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
    uint8_t _pad_0x47[5];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7d7a0_2) == 113, "");

struct s_142b7d7a0_0;
struct s_142b7d7a0_2;

void sub_142b7d7a0(struct s_142b7d7a0_0 *a1, uint128_t a2, struct s_142b7d7a0_2 *a3);

#ifdef __cplusplus
}
#endif
