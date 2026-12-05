#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455a5e60_3 s_1401803e0_3
#define s_1455a5e60_1 s_1450e3700_33
#define s_1455a5e60_32 s_14017f470_34
#define s_1455a5e60_35 s_14003aff0_32

struct s_1455a5e60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a5e60_0) == 101, "");
struct s_1455a5e60_33 {
    uint8_t _pad_0x0[139];
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[24];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a5e60_33) == 168, "");
struct s_1455a5e60_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455a5e60_34) == 24, "");
#define s_1455a5e60_2 class_1466d0d20

struct s_1455a5e60_0;
struct s_1450e3700_33;
#define s_1455a5e60_2 class_1466d0d20
struct class_1466d0d20;
struct s_1401803e0_3;

float sub_1455a5e60(struct s_1455a5e60_0 *a1, struct s_1455a5e60_1 *a2, struct s_1455a5e60_2 *a3, struct s_1455a5e60_3 *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
