#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456ccba0_1 s_1456ccba0_0

struct s_1456ccba0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ccba0_0) == 41, "");

struct s_1456ccba0_0;
struct s_1456ccba0_0;

uint128_t sub_1456ccba0(struct s_1456ccba0_0 *a1, struct s_1456ccba0_1 *a2);

#ifdef __cplusplus
}
#endif
