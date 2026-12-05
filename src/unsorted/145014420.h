#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145014420_1 s_1403afa00_36
#define s_145014420_2 s_1403afa00_38
#define s_145014fd0_0 s_1403afa00_38
#define s_145014420_33 s_143ab8540_32
#define s_145014420_34 s_14067edb0_33
#define s_145014420_35 s_143ab8540_32
#define s_145014420_36 s_140218480_32
#define s_145014420_37 s_140036ff0_33
#define s_1450150c0_33 s_14003aff0_32
#define s_1450150c0_34 s_14003aff0_32
#define s_1450150c0_35 s_14003aff0_32
#define s_1450150c0_36 s_14003aff0_32

struct s_145014420_3 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[56];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[36];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[22];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145014420_3) == 154, "");
struct s_145014420_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[26];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[40];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[36];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[20];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    union { uint32_t f0xc8_32; float f0xc8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145014420_32) == 204, "");
struct s_1450150c0_32 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[14];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[14];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint16_t f0x118_16;
    uint8_t _pad_0x11a[14];
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[14];
    uint64_t f0x148_64;
    uint8_t _pad_0x150[96];
    uint64_t f0x1b0_64;
    uint16_t f0x1b8_16;
    uint8_t _pad_0x1ba[22];
    uint64_t f0x1d0_64;
    uint16_t f0x1d8_16;
    uint8_t _pad_0x1da[22];
    uint64_t f0x1f0_64;
    uint16_t f0x1f8_16;
    uint8_t _pad_0x1fa[22];
    uint64_t f0x210_64;
    uint16_t f0x218_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450150c0_32) == 538, "");

struct s_1403afa00_36;
struct s_1403afa00_38;
struct s_145014420_3;
struct s_1403afa00_38;

extern uint8_t g_14ab3cbb0[];
extern uint32_t g_14ab3cbb4;

void sub_145014420(uint32_t a1, struct s_145014420_1 *a2, struct s_145014420_2 *a3, struct s_145014420_3 *a4);
void sub_145014fb0(void *a1, uint64_t a2);
uint64_t sub_145014fd0(struct s_145014fd0_0 *a1, uint32_t a2, uint8_t a3);
void sub_145015020(void *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int32_t sub_1450150a0(uint8_t a1);
void sub_1450150c0(void *a1, struct s_145014fd0_0 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6);
uint128_t sub_145015f50(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
