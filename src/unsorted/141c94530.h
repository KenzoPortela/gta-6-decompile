#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c94530_1 s_1400016d0_33
#define s_141c94900_0 s_1400016d0_33
#define s_141c94960_3 s_1400016d0_33
#define s_141c94960_0 s_141c94530_32
#define s_141c94530_33 s_140001440_34
#define s_141c94530_34 s_140002320_36
#define s_141c94530_35 s_140001440_34
#define s_141c94960_2 s_140316980_32

struct s_141c94530_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c94530_0) == 180, "");
struct s_141c94530_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c94530_32) == 36, "");

struct s_141c94530_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141c94530_32;
struct s_140316980_32;
struct s_1400016d0_33;

void sub_141c94530(struct s_141c94530_0 *a1, struct s_141c94530_1 *a2, struct s_141c94960_2 *a3, void *a4, uint32_t a5);
int8_t sub_141c94900(struct s_141c94900_0 *a1);
int32_t sub_141c94960(struct s_141c94960_0 *a1, void *a2, struct s_141c94960_2 *a3, struct s_141c94960_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
