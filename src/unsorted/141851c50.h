#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141851c50_34 s_1400016d0_33
#define s_1418527c0_1 s_1400016d0_33
#define s_141852590_32 s_140070be0_32
#define s_141851c50_32 s_141749350_32
#define s_141851c50_33 s_141749350_33
#define s_141851c50_38 s_1400019e0_34
#define s_1418527c0_32 s_140676570_33

struct s_141851c50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141851c50_0) == 116, "");
struct s_141851c50_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[13];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[1];
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[67];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t _pad_0x86[2];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141851c50_35) == 145, "");
struct s_141851c50_37 {
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[20];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141851c50_37) == 628, "");
struct s_141852590_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[152];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[72];
    uint32_t f0xf8_32;
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t f0x10c_8;
    uint8_t _pad_0x10d[3];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141852590_0) == 296, "");
struct s_1418527c0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418527c0_0) == 49, "");
#define s_141851c50_36 class_1465007f0

struct s_141851c50_0;
struct s_141852590_0;
struct s_1418527c0_0;
struct s_1400016d0_33;

void sub_141851c50(struct s_141851c50_0 *a1);
void sub_141852510(uint32_t a1, struct s_1418527c0_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6);
int8_t sub_141852590(struct s_141852590_0 *a1);
uint64_t sub_1418527c0(struct s_1418527c0_0 *a1, struct s_1418527c0_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
