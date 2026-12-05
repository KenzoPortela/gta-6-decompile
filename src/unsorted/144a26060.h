#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a261f0_0 s_144a26060_0
#define s_144a27290_0 s_144a26060_0
#define s_144a26110_1 s_1401a1ca0_37
#define s_144a261f0_33 s_140005030_32
#define s_144a27290_32 s_1401a1ca0_37

struct s_144a26060_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[8];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[8];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t _pad_0x38[8];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t _pad_0x48[92];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            uint32_t f0xc0_32;
            uint8_t f0xc4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[8];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a26060_0) == 197, "");
struct s_144a261f0_32 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[13];
    uint8_t f0xe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a261f0_32) == 230, "");
#define s_144a27110_32 class_14653e240

struct s_144a26060_0;
struct s_1401a1ca0_37;
struct s_144a26060_0;
struct s_144a26060_0;

int8_t sub_144a26060(struct s_144a26060_0 *a1);
int8_t sub_144a260a0(void *a1, void *a2);
uint64_t sub_144a26110(void *a1, struct s_144a26110_1 *a2);
uint128_t sub_144a261f0(struct s_144a261f0_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint64_t a12, uint64_t a13);
void sub_144a27110(void *a1, void *a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6);
uint64_t sub_144a271e0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5);
uint128_t sub_144a27290(struct s_144a27290_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint64_t a16);

#ifdef __cplusplus
}
#endif
