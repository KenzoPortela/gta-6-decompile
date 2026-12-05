#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b3d080_1 s_1400016d0_33
#define s_141b3d080_34 s_140096f50_45
#define s_141b3d080_35 s_14059ec00_32
#define s_141b3d080_36 s_14059ec00_32
#define s_141b3d080_37 s_14059ec00_32
#define s_141b3d080_39 s_141b3d080_38
#define s_141290530_0 s_1400016d0_33

struct s_141b3d080_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3d080_32) == 44, "");
struct s_141b3d080_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3d080_33) == 45, "");
struct s_141b3d080_38 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint16_t f0x1e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3d080_38) == 482, "");
#define s_141b3d080_0 class_1463b5c60

struct s_1400016d0_33;
#define s_141b3d080_0 class_1463b5c60
struct class_1463b5c60;
struct s_1400016d0_33;

void sub_141b3d080(struct s_141b3d080_0 *a1, struct s_141b3d080_1 *a2, struct s_141290530_0 *a3, struct s_141290530_0 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
