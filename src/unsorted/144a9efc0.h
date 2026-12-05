#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9efc0_0 s_140007b80_0
#define s_144a9efc0_32 s_140001440_32
#define s_144a9efc0_33 s_14000bb80_33

struct s_144a9efc0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[68];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9efc0_34) == 84, "");

struct s_140007b80_0;

void sub_144a9efc0(struct s_144a9efc0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
