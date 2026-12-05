#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447eef60_32 s_1438278b0_34
#define s_1447ef190_32 s_14153e000_33
#define s_1447f0790_3 s_14019fcc0_41

struct s_1447eed70_32 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447eed70_32) == 108, "");
struct s_1447f0790_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[10];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447f0790_0) == 28, "");

struct class_14667cb90;
struct s_1447f0790_0;
struct s_14019fcc0_41;

float sub_1447ef190(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
uint128_t sub_1447f02f0(int32_t a1, void *a2, void *a3);
uint128_t sub_1447f0790(struct s_1447f0790_0 *a1, void *a2, void *a3, struct s_1447f0790_3 *a4);

#ifdef __cplusplus
}
#endif
