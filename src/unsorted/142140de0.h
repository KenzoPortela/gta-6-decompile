#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142140de0_32 s_1400016d0_33
#define s_142140de0_0 s_14076fe20_0
#define s_142140de0_34 s_14076fe20_32
#define s_142140de0_35 s_140095710_34
#define s_142140de0_36 s_140007210_32
#define s_142140de0_37 s_140168500_37
#define s_142140de0_38 s_1400e0280_47
#define s_142140de0_39 s_14000bb80_34
#define s_142140de0_40 s_140003730_35
#define s_142140de0_41 s_140077fc0_33

struct s_142140de0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142140de0_33) == 28, "");

struct s_14076fe20_0;

void sub_142140de0(struct s_142140de0_0 *a1, void *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
