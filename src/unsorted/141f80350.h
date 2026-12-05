#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f80350_0 s_1400016d0_33
#define s_141f80350_1 s_14084c680_1
#define s_141f80350_2 s_1400044d0_32
#define s_141f80350_32 s_14000bb80_34
#define s_141f80350_34 s_140001830_35
#define s_141f80350_35 s_1400dd220_37
#define s_141f80350_36 s_14006fd70_32

struct s_141f80350_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[1];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f80350_33) == 48, "");

struct s_1400016d0_33;
struct s_14084c680_1;
struct s_1400044d0_32;

int32_t sub_141f80350(struct s_141f80350_0 *a1, struct s_141f80350_1 *a2, struct s_141f80350_2 *a3, uint128_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
