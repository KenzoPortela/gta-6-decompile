#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a7260_1 s_1456a7040_0
#define s_1456a7260_0 s_1401994f0_36
#define s_1456a7260_2 s_1401a1ca0_37
#define s_1456a73d0_0 s_1401994f0_36
#define s_1456a73d0_1 s_1401a1ca0_37
#define s_1456a73d0_2 s_1403f92e0_32

struct s_1456a7040_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a7040_0) == 36, "");
struct s_1456a76e0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a76e0_0) == 80, "");

struct s_1456a7040_0;
struct s_1401994f0_36;
struct s_1456a7040_0;
struct s_1401a1ca0_37;
struct s_1401994f0_36;
struct s_1401a1ca0_37;
struct s_1403f92e0_32;
struct s_1456a76e0_0;

float sub_1456a6f30(uint128_t a1, uint128_t a2, uint128_t a3);
float sub_1456a6f80(struct s_1456a7040_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4);
float sub_1456a7040(struct s_1456a7040_0 *a1, float a2, uint128_t a3, uint128_t a4);
float sub_1456a7150(uint128_t a1, float a2);
float sub_1456a7180(uint128_t a1);
float sub_1456a71f0(uint128_t a1);
float sub_1456a7260(struct s_1456a7260_0 *a1, struct s_1456a7260_1 *a2, struct s_1456a7260_2 *a3);
float sub_1456a73d0(struct s_1456a73d0_0 *a1, struct s_1456a73d0_1 *a2, struct s_1456a73d0_2 *a3);
float sub_1456a7540(void *a1);
float sub_1456a76e0(struct s_1456a76e0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
