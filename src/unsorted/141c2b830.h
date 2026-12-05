#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c2b830_0 s_14128f0b0_0
#define s_141c2b830_32 s_140002320_36
#define s_14062de50_0 s_1400016d0_33

struct s_141c2b830_1 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[8];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c2b830_1) == 112, "");

struct s_1400016d0_33;
struct s_14128f0b0_0;
struct s_141c2b830_1;

uint128_t sub_141c2b830(struct s_141c2b830_0 *a1, struct s_141c2b830_1 *a2, struct s_14062de50_0 *a3, uint128_t a4, uint8_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
