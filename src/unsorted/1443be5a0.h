#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443be5a0_1 s_1400016d0_33
#define s_1443be780_1 s_1400016d0_33
#define s_1443be5a0_0 s_140315ed0_1
#define s_1443be730_0 s_140315ed0_1
#define s_1443be780_0 s_140315ed0_1
#define s_1443be780_33 s_14060db70_42
#define s_1443be780_35 s_140293fa0_33
#define s_1443be780_36 s_14060db70_42
#define s_1443be780_38 s_140293fa0_33

struct s_1443be780_32 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443be780_32) == 36, "");
struct s_1443be780_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443be780_34) == 24, "");
struct s_1443be780_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443be780_37) == 24, "");

struct s_140315ed0_1;
struct s_1400016d0_33;
struct s_140315ed0_1;
struct s_140315ed0_1;
struct s_1400016d0_33;

extern const uint8_t g_14674bf78[];

uint64_t sub_1443be5a0(struct s_1443be5a0_0 *a1, struct s_1443be5a0_1 *a2);
struct s_1443be730_0 *sub_1443be730(struct s_1443be730_0 *a1, uint32_t a2);
void sub_1443be780(struct s_1443be780_0 *a1, struct s_1443be780_1 *a2);

#ifdef __cplusplus
}
#endif
