#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a19960_33 s_141633070_0

struct s_144a19960_16 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a19960_16) == 16, "");
struct s_144a19960_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a19960_32) == 16, "");

void sub_144a19960(uint64_t a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
