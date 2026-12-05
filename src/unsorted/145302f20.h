#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145302f20_0 s_14010bb10_0

struct s_145302f20_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145302f20_1) == 24, "");

struct s_14010bb10_0;
struct s_145302f20_1;

uint128_t sub_145302f20(struct s_145302f20_0 *a1, struct s_145302f20_1 *a2);

#ifdef __cplusplus
}
#endif
