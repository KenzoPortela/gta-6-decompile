#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443d3cd0_32 s_14004d0b0_0
#define s_1443d47a0_3 s_1443d4290_3
#define s_1443d4c40_1 s_14000e2a0_37
#define s_1443d4c40_32 s_14146ee00_3
#define s_1443d4c40_33 s_14175bdf0_37
#define s_1443d4c40_34 s_1400554e0_0

struct s_1443d4290_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[84];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d4290_1) == 132, "");
struct s_1443d4290_2 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint32_t f0xa_32;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d4290_2) == 21, "");
struct s_1443d4290_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[44];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d4290_3) == 54, "");
struct s_1443d47a0_1 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d47a0_1) == 36, "");
struct s_1443d47a0_2 {
    uint8_t _pad_0x0[5];
    uint16_t f0x5_16;
    uint32_t f0x7_32;
    uint16_t f0xb_16;
    uint16_t f0xd_16;
    uint16_t f0xf_16;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d47a0_2) == 18, "");
struct s_1443d4c40_0 {
    uint8_t _pad_0x0[126];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[87];
    uint16_t f0xd6_16;
    uint8_t _pad_0xd8[44];
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[100];
    uint32_t f0x174_32;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443d4c40_0) == 384, "");
#define s_1443d3cd0_0 class_1465f9b20
#define s_1443d4090_0 class_1465f9b20
#define s_1443d41c0_0 class_1465f9b20

struct class_1465f9b20;
struct s_140140740_2;
struct s_140140740_3;
struct s_1443d4290_1;
struct s_1443d4290_2;
struct s_1443d4290_3;
struct s_1443d47a0_1;
struct s_1443d47a0_2;
struct s_1443d4290_3;
struct s_14000e2a0_37;

extern const uint8_t g_1465f9b20[];

int32_t sub_1443d3cd0(struct class_1465f9b20 *a1);
void sub_1443d4090(struct class_1465f9b20 *a1, struct s_1443d4290_3 *a2, uint8_t a3, uint128_t a4);
void sub_1443d41c0(struct class_1465f9b20 *a1, void *a2);
float sub_1443d4290(uint64_t a1, struct s_1443d4290_1 *a2, struct s_1443d4290_2 *a3, struct s_1443d4290_3 *a4, uint32_t a5);
float sub_1443d47a0(uint64_t a1, struct s_1443d47a0_1 *a2, struct s_1443d47a0_2 *a3, struct s_1443d47a0_3 *a4, uint32_t a5);
void sub_1443d4c40(struct class_1465f9b20 *a1, struct s_1443d4c40_1 *a2);

#ifdef __cplusplus
}
#endif
