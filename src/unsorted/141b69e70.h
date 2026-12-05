#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b69e70_33 s_1400016d0_33
#define s_141b69e70_0 s_14057bf40_0
#define s_141b69e70_32 s_140001550_32
#define s_141b69e70_34 s_140003a10_33
#define s_141b69e70_35 s_140003fc0_33
#define s_141b69e70_37 s_1400019e0_34
#define s_141b69e70_38 s_14003d350_38
#define s_141b69e70_39 s_1400019e0_34
#define s_141b69e70_40 s_1400019e0_34
#define s_141b69e70_41 s_140001440_34
#define s_141b69e70_42 s_1400019e0_34
#define s_14198e650_0 s_1400016d0_33

struct s_141b69e70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
    uint8_t f0x27_8;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b69e70_1) == 47, "");
struct s_141b6a730_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[12];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6a730_0) == 65, "");
#define s_141b69e70_36 class_1463e5de0

struct s_1400016d0_33;
struct s_14057bf40_0;
struct s_141b69e70_1;
struct s_141b6a730_0;

void sub_141b69e70(struct s_141b69e70_0 *a1, struct s_141b69e70_1 *a2);
uint128_t sub_141b6a730(struct s_141b6a730_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint32_t a6);
__regs_t sub_141b6a780(struct s_14198e650_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
