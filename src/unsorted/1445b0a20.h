#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445b1870_1 s_140185980_3
#define s_1445b1cf0_32 s_1402bc1e0_32
#define s_1445b2010_16 s_1402bc1e0_32
#define s_1445b2130_33 s_1402bc1e0_32
#define s_1445b1a80_0 s_140eb6350_0
#define s_1445b1980_0 s_141cc5230_0
#define s_1445b19f0_0 s_141cc5230_0
#define s_1445b1760_33 s_14457fe10_0
#define s_1445b0a50_32 s_14003d350_38
#define s_1445b0f10_32 s_1400560b0_39
#define s_1445b0f40_32 s_1400065c0_32
#define s_1445b0f40_33 s_14000b810_32
#define s_1445b10e0_32 s_1400065c0_32
#define s_1445b1220_33 s_141618450_0
#define s_1445b1350_32 s_1445b1220_32
#define s_1445b1570_16 s_140007210_32
#define s_1445b1590_1 s_140008a30_3
#define s_1445b16e0_32 s_140001830_35
#define s_1445b1710_33 s_1400f0f10_33
#define s_1445b1830_32 s_140007210_32
#define s_1445b1870_16 s_14012ea30_0
#define s_1445b1960_32 s_1445b0900_32
#define s_1445b1a80_32 s_14014ede0_33
#define s_1445b1ae0_1 s_14192a8d0_0
#define s_1445b1cf0_1 s_140094bc0_1
#define s_1445b1cf0_2 s_14001b020_1
#define s_1445b2010_2 s_140089a50_32
#define s_1445b2130_32 s_1400560b0_39
#define s_1445b2440_1 s_14028eb30_1
#define s_1445b2440_33 s_1400715f0_33
#define s_1445b2440_34 s_1401811e0_34
#define s_1445b2880_33 s_140623c20_33
#define s_141cc5230_0 s_1401ca7b0_38
#define s_140eb6350_0 s_1401ca7b0_38
#define s_14538ddc0_1 s_140008a30_3
#define s_14538ddc0_2 s_1445b2010_2

struct s_1445b0b00_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint8_t _pad_0x20[32];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b0b00_32) == 96, "");
struct s_1445b10e0_33 {
    uint8_t _pad_0x0[72];
    union { uint64_t f0x48_64; double f0x48_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b10e0_33) == 80, "");
struct s_1445b1220_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b1220_32) == 33, "");
struct s_1445b1350_33 {
    uint8_t _pad_0x0[88];
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b1350_33) == 96, "");
struct s_1445b1480_32 {
    uint8_t _pad_0x0[8];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b1480_32) == 76, "");
struct s_1445b1590_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[16];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[16];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b1590_32) == 76, "");
struct s_1445b1710_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b1710_32) == 16, "");
struct s_1445b1760_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b1760_32) == 16, "");
struct s_1445b1cf0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[216];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b1cf0_33) == 240, "");
struct s_1445b2010_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[208];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[16];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[32];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b2010_32) == 312, "");
struct s_1445b2010_33 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[16];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[32];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b2010_33) == 312, "");
struct s_1445b2440_32 {
    uint8_t _pad_0x0[16];
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[16];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b2440_32) == 97, "");
struct s_1445b2880_32 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445b2880_32) == 97, "");
#define s_1445b2440_35 class_146635a98
#define s_1445b2440_36 class_146635a98
#define s_1445b1ae0_0 class_14663d2d0
#define s_1445b1cf0_0 class_14663d2d0
#define s_1445b2010_0 class_14663d2d0
#define s_1445b2130_0 class_14663d2d0
#define s_1445b2340_0 class_14663d2d0
#define s_1445b23c0_0 class_14663d2d0
#define s_1445b2440_0 class_14663d2d0

struct class_146635500;
struct class_1466357b0;
struct class_146638440;
struct s_14059d210_1;
struct s_140007210_32;
struct s_140008a30_3;
struct s_140185980_3;
struct s_14012ea30_0;
struct s_1401ca7b0_38;
struct s_1401ca7b0_38;
struct s_1401ca7b0_38;
struct s_14192a8d0_0;
#define s_1445b1cf0_0 class_14663d2d0
struct class_14663d2d0;
struct s_140094bc0_1;
struct s_14001b020_1;
#define s_1445b2010_0 class_14663d2d0
struct class_14663d2d0;
struct s_140089a50_32;
#define s_1445b2130_0 class_14663d2d0
struct class_14663d2d0;
#define s_1445b2340_0 class_14663d2d0
struct class_14663d2d0;
#define s_1445b23c0_0 class_14663d2d0
struct class_14663d2d0;
#define s_1445b2440_0 class_14663d2d0
struct class_14663d2d0;
struct s_14028eb30_1;
struct s_140008a30_3;
struct s_140089a50_32;

extern const v256_t g_14617e120;

double sub_1445b1700(void);
int32_t class_146635500__vf66(uint64_t a1, uint64_t a2, void *a3);
void sub_1445b1980(struct s_1445b1980_0 *a1, uint64_t a2);
void sub_1445b19f0(struct s_1445b19f0_0 *a1, uint64_t a2, uint64_t a3);
void sub_1445b1a80(struct s_1445b1a80_0 *a1, uint64_t a2);
void sub_1445b1cf0(struct s_1445b1cf0_0 *a1, struct s_1445b1cf0_1 *a2, struct s_1445b1cf0_2 *a3);
void sub_1445b2010(struct s_1445b2010_0 *a1, struct s_14538ddc0_1 *a2, struct s_1445b2010_2 *a3);
void sub_1445b2130(struct s_1445b2130_0 *a1, struct s_14538ddc0_1 *a2, struct s_14538ddc0_2 *a3, uint8_t a4);
void sub_1445b22f0(void *a1, struct s_14538ddc0_1 *a2, struct s_14538ddc0_2 *a3);
void sub_1445b2340(struct s_1445b2340_0 *a1, void *a2);
void sub_1445b23c0(struct s_1445b23c0_0 *a1);
void sub_1445b2440(struct s_1445b2440_0 *a1, struct s_1445b2440_1 *a2);
void sub_1445b2730(void);
void sub_1445b2760(void);

#ifdef __cplusplus
}
#endif
