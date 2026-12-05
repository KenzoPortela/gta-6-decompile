#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451fe0b0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint32_t f0x6_32;
    uint16_t f0xa_16;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fe0b0_0) == 28, "");

struct s_1451fe0b0_0;

uint128_t sub_1451fe0b0(struct s_1451fe0b0_0 *a1, float a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
