#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417a9130_34 s_1400016d0_33
#define s_1417a9360_32 s_1400016d0_33
#define s_1417a9130_33 s_14000af30_33
#define s_1417a9130_35 s_140001440_32
#define s_1417a9130_37 s_1402f1a40_47
#define s_1417a9130_38 s_140db7a00_33
#define s_1417a9360_33 s_140883a50_36
#define s_1417a9360_35 s_140164480_33
#define s_1417a9360_36 s_140164480_33
#define s_1417a9360_39 s_140001440_32
#define s_1417a9590_32 s_1400668b0_32

struct s_1417a9130_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9130_32) == 88, "");
struct s_1417a9130_36 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9130_36) == 4264, "");
struct s_1417a9360_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[15];
    uint8_t f0x1b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9360_34) == 28, "");
struct s_1417a9360_37 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9360_37) == 13, "");
struct s_1417a9360_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[140];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a9360_38) == 160, "");
#define s_1417a9360_0 class_1466ccf90

struct class_1466ccf90;

int8_t sub_1417a9360(struct class_1466ccf90 *a1, uint64_t a2, uint64_t a3);
int8_t sub_1417a9590(int8_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
