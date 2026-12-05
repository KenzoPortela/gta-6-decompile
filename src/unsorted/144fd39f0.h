#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144fd3a60_0 {
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[68];
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t f0x16c_8;
    uint8_t f0x16d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fd3a60_0) == 366, "");

struct s_144fd3a60_0;

void sub_144fd39f0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_144fd3a60(struct s_144fd3a60_0 *a1, float a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
