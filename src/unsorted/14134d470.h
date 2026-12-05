#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14134d470_32 s_1400016d0_33
#define s_14134dc20_0 s_1400016d0_33
#define s_14134dd30_1 s_1400016d0_33
#define s_14134dd30_35 s_14002ca80_1
#define s_14134dd30_34 s_14002cd70_0
#define s_14134dc20_32 s_140104bc0_38
#define s_14134dd30_0 s_1404610f0_1
#define s_14134d470_0 s_140f88b10_0
#define s_14134d470_33 s_14003aff0_32
#define s_14134d470_35 s_1400019e0_34
#define s_14134d470_37 s_1400019e0_34
#define s_14134d470_39 s_1400019e0_34
#define s_14134d470_40 s_140003c30_33
#define s_14134d470_41 s_1400019e0_34
#define s_14134db10_32 s_140051d40_34
#define s_14134db10_33 s_140003ab0_36
#define s_14134db80_0 s_140001440_32
#define s_14134db80_32 s_140c2ff70_32
#define s_14134dce0_0 s_14134daa0_0
#define s_14134dd30_33 s_14003d350_38
#define s_14134dd30_36 s_1400095a0_32
#define s_14134dd30_39 s_14012c050_35
#define s_14134dd30_40 s_140003c30_33
#define s_14134e390_0 s_140068c00_35
#define s_144e258f0_0 s_1400016d0_33

struct s_14134d470_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d470_1) == 32, "");
struct s_14134d470_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d470_34) == 50, "");
struct s_14134d470_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d470_36) == 50, "");
struct s_14134d470_38 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint16_t f0x30_16;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d470_38) == 51, "");
struct s_14134daa0_0 {
    uint8_t _pad_0x0[2944];
    uint8_t f0xb80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134daa0_0) == 2945, "");
struct s_14134dad0_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134dad0_0) == 144, "");
struct s_14134dd30_32 {
    uint8_t _pad_0x0[1420];
    union { uint32_t f0x58c_32; float f0x58c_f32; };
    uint8_t _pad_0x590[80];
    uint64_t f0x5e0_64;
    uint64_t f0x5e8_64;
    uint8_t _pad_0x5f0[32];
    uint64_t f0x610_64;
    uint64_t f0x618_64;
    uint32_t f0x620_32;
    uint32_t f0x624_32;
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
    uint8_t _pad_0x630[16];
    uint16_t f0x640_16;
    uint16_t f0x642_16;
    uint16_t f0x644_16;
    uint16_t f0x646_16;
    uint16_t f0x648_16;
    uint16_t f0x64a_16;
    uint8_t f0x64c_8;
    uint8_t f0x64d_8;
    uint8_t f0x64e_8;
    uint8_t f0x64f_8;
    uint64_t f0x650_64;
    uint64_t f0x658_64;
    uint8_t _pad_0x660[4];
    uint32_t f0x664_32;
    union { uint32_t f0x668_32; float f0x668_f32; };
    union { uint32_t f0x66c_32; float f0x66c_f32; };
    uint8_t _pad_0x670[4];
    uint32_t f0x674_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134dd30_32) == 1656, "");
struct s_14134dd30_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134dd30_37) == 256, "");
struct s_14134dd30_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134dd30_38) == 40, "");
struct s_14134e390_2 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[192];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[16];
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134e390_2) == 288, "");
#define s_14134db80_33 class_14653e240

struct s_140f88b10_0;
struct s_14134d470_1;
struct s_14134daa0_0;
struct s_14134dad0_0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_14134daa0_0;
struct s_1404610f0_1;
struct s_1400016d0_33;
struct s_140068c00_35;
struct s_14134e390_2;
struct s_1400016d0_33;
#define s_1451f5590_1 class_1461bf888
struct class_1461bf888;

void sub_14134d470(struct s_14134d470_0 *a1, struct s_14134d470_1 *a2);
void *sub_14134daa0(struct s_14134daa0_0 *a1);
void sub_14134dad0(struct s_14134dad0_0 *a1, void *a2, uint32_t a3);
uint64_t sub_14134db10(void *a1, void *a2, void *a3);
int32_t sub_14134db80(struct s_14134db80_0 *a1, struct s_14134dc20_0 *a2);
int8_t sub_14134dc20(struct s_14134dc20_0 *a1, uint32_t a2);
uint128_t sub_14134dc90(void *a1, void *a2, void *a3);
void *sub_14134dce0(struct s_14134dce0_0 *a1);
void sub_14134dd30(struct s_14134dd30_0 *a1, struct s_14134dd30_1 *a2, struct s_1451f5590_1 *a3);
float sub_14134e390(struct s_14134e390_0 *a1, struct s_144e258f0_0 *a2, struct s_14134e390_2 *a3);

#ifdef __cplusplus
}
#endif
