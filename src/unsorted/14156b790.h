#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156b790_32 s_140001550_32
#define s_14156b790_33 s_140003a10_33
#define s_14156b790_34 s_14001a000_35
#define s_14156b790_35 s_140003a10_33
#define s_14156b790_36 s_1400603b0_32
#define s_14156bae0_2 s_14027aab0_32

struct s_14156b790_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[184];
    uint64_t f0x138_64;
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint32_t f0x144_32;
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    union { uint32_t f0x150_32; float f0x150_f32; };
    uint8_t _pad_0x154[44];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[8];
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b790_1) == 424, "");
struct s_14156b790_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[24];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[15];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156b790_2) == 213, "");
struct s_14156bae0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156bae0_1) == 36, "");

struct s_14156b790_1;
struct s_14156b790_2;
struct s_14156bae0_1;
struct s_14027aab0_32;

extern const uint8_t g_146203488[];

void sub_14156b790(void *a1, struct s_14156b790_1 *a2, struct s_14156b790_2 *a3, uint64_t a4);
uint128_t sub_14156bae0(void *a1, struct s_14156bae0_1 *a2, struct s_14156bae0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
