#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a6b830_33 s_1400189b0_35

struct s_145a6b830_1 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[36];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6b830_1) == 157, "");
struct s_145a6b830_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[24];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[28];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[28];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6b830_2) == 216, "");
struct s_145a6b830_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[124];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[8];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    uint8_t _pad_0xf4[4];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a6b830_32) == 252, "");

struct s_145a6b830_1;
struct s_145a6b830_2;

float sub_145a6b830(uint64_t a1, struct s_145a6b830_1 *a2, struct s_145a6b830_2 *a3);

#ifdef __cplusplus
}
#endif
