#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413c9d70_33 s_1400016d0_33
#define s_1413c9f00_32 s_1400016d0_33
#define s_1413ca060_1 s_1400016d0_33
#define s_1413c9d70_32 s_140001440_34
#define s_1413c9d70_34 s_14023e6f0_38
#define s_1413c9f00_33 s_1401af390_1
#define s_1413ca060_33 s_1401af390_1
#define s_1413ca210_0 s_1402720a0_2
#define s_1413ca230_33 s_1413ca230_32
#define s_1413ca230_34 s_1413ca230_32
#define s_1413ca230_35 s_1413ca230_32
#define s_1413ca230_36 s_1413ca230_32
#define s_1413ca230_37 s_1413ca230_32
#define s_1413ca230_38 s_1413ca230_32
#define s_1413ca230_39 s_1413ca230_32

struct s_1413c9d70_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9d70_0) == 128, "");
struct s_1413c9f00_0 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[148];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9f00_0) == 332, "");
struct s_1413c9f00_2 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[64];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[9];
    uint8_t f0x81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c9f00_2) == 130, "");
struct s_1413ca060_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[36];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[4];
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[36];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[108];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca060_0) == 288, "");
struct s_1413ca060_2 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[40];
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca060_2) == 116, "");
struct s_1413ca060_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca060_32) == 144, "");
struct s_1413ca230_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[7];
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca230_32) == 56, "");
#define s_1413ca1f0_1 class_1463e5de0

struct s_1413c9d70_0;
struct s_1413c9f00_0;
struct s_1413c9f00_2;
struct s_1413ca060_0;
struct s_1400016d0_33;
struct s_1413ca060_2;
#define s_1413ca1f0_1 class_1463e5de0
struct class_1463e5de0;
struct s_1402720a0_2;

extern const uint8_t g_146203d60[];

void sub_1413c9d70(struct s_1413c9d70_0 *a1);
void sub_1413c9f00(struct s_1413c9f00_0 *a1, uint64_t a2, struct s_1413c9f00_2 *a3);
int32_t sub_1413ca020(uint32_t a1, void *a2, uint32_t a3);
void sub_1413ca060(struct s_1413ca060_0 *a1, struct s_1413ca060_1 *a2, struct s_1413ca060_2 *a3);
void sub_1413ca1f0(void *a1, struct s_1413ca1f0_1 *a2);
void sub_1413ca210(struct s_1413ca210_0 *a1, void *a2);
int32_t sub_1413ca230(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
