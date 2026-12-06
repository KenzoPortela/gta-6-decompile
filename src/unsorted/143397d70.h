#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143397dc0_0 s_143397d70_0
#define s_143397d70_33 s_1400bdef0_16
#define s_143397f70_0 s_1433965e0_0

struct s_143397d70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143397d70_0) == 69, "");
struct s_143397dc0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[92];
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143397dc0_32) == 140, "");
#define s_143397d70_32 class_1462e68f0

struct s_143397d70_0;
struct s_143397d70_0;
struct s_1433965e0_0;

void sub_143397d70(struct s_143397d70_0 *a1);
void sub_143397dc0(struct s_143397dc0_0 *a1);
void sub_143397f70(struct s_143397f70_0 *a1);

#ifdef __cplusplus
}
#endif
