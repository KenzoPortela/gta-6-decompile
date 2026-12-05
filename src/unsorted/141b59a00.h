#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b59a00_34 s_1400f70b0_0
#define s_141b59a00_0 s_1405e53a0_0
#define s_141b59a00_35 s_14142e4c0_1
#define s_141b59a00_32 s_140073030_34

struct s_141b59a00_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b59a00_33) == 12, "");

struct s_1405e53a0_0;

int8_t sub_141b59a00(struct s_141b59a00_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
