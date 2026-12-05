#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142081f90_32 s_140001440_32
#define s_142081f90_33 s_1400262f0_0
#define s_142081f90_34 s_140002320_36
#define s_142081f90_35 s_1400262f0_0
#define s_142081f90_36 s_1400095e0_32
#define s_142081f90_38 s_140c272f0_34
#define s_142081f90_40 s_140014c20_0

struct s_142081f90_37 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[94];
    uint8_t f0x6e_8;
    uint8_t _pad_0x6f[65];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[7];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[23];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[16];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[28];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint8_t f0x128_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142081f90_37) == 297, "");
struct s_142081f90_39 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[2];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142081f90_39) == 81, "");

int32_t sub_142081f90(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
