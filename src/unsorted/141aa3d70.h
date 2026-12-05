#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa3d70_2 s_1400016d0_33
#define s_141aa3d70_32 s_14006a130_0
#define s_141aa3d70_33 s_14006a130_0
#define s_141aa3d70_35 s_14006a130_0

struct s_141aa3d70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[148];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[28];
    uint64_t f0x104_64;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    uint8_t _pad_0x120[16];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[24];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[7];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[120];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa3d70_1) == 472, "");
struct s_141aa3d70_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[156];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[904];
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa3d70_34) == 1288, "");

struct s_141aa3d70_1;
struct s_1400016d0_33;

int32_t sub_141aa3d70(uint32_t a1, struct s_141aa3d70_1 *a2, struct s_141aa3d70_2 *a3);
int8_t sub_141aa3eb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
