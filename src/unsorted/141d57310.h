#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d57310_33 s_140051d40_34
#define s_141d57310_35 s_1400535c0_34
#define s_141d57410_33 s_141d57310_36
#define s_141d57410_32 s_1402018a0_1

struct s_141d57310_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d57310_32) == 40, "");
struct s_141d57310_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d57310_34) == 48, "");
struct s_141d57310_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d57310_36) == 40, "");
#define s_141d57410_0 class_14647ddd0

struct class_14647ddd0;

int32_t sub_141d57410(struct class_14647ddd0 *a1);

#ifdef __cplusplus
}
#endif
