#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145578a80_0 s_1400016d0_33
#define s_145578a80_34 s_1400019e0_34

struct s_145578a80_33 {
    uint8_t _pad_0x0[244];
    uint8_t f0xf4_8;
    uint8_t _pad_0xf5[3];
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    union { uint32_t f0x104_32; float f0x104_f32; };
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145578a80_33) == 276, "");
#define s_145578a80_32 class_1463e5de0

struct s_1400016d0_33;

void sub_145578a80(struct s_145578a80_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
