#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142142510_1 s_141448f40_0
#define s_142142510_0 s_1400e0280_47
#define s_142142510_33 s_140095710_34
#define s_141448f40_0 s_1402abb50_0

struct s_142142510_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[606];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[113];
    union { uint32_t f0x2e0_32; float f0x2e0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142142510_32) == 740, "");

struct s_1400e0280_47;
struct s_1402abb50_0;

void sub_142142510(struct s_142142510_0 *a1, struct s_142142510_1 *a2, uint64_t a3, float a4);

#ifdef __cplusplus
}
#endif
