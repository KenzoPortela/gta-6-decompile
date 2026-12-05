#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f63330_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f63330_0) == 12, "");

struct s_144f63330_0;

uint128_t sub_144f63330(struct s_144f63330_0 *a1, float a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
