#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b82810_0 s_1400016d0_33
#define s_141b82810_32 s_1400019e0_34
#define s_141b82810_33 s_140003730_35

struct s_141b828e0_0 {
    uint8_t _pad_0x0[960];
    uint32_t f0x3c0_32;
    uint8_t _pad_0x3c4[2172];
    union { uint32_t f0xc40_32; float f0xc40_f32; };
    union { uint32_t f0xc44_32; float f0xc44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b828e0_0) == 3144, "");

struct s_1400016d0_33;
struct s_141b828e0_0;

void sub_141b82810(struct s_141b82810_0 *a1, int32_t a2, uint128_t a3);
void sub_141b828e0(struct s_141b828e0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
