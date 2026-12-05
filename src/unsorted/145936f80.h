#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145936f80_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145936f80_0) == 24, "");

struct s_145936f80_0;

float sub_145936f80(struct s_145936f80_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
