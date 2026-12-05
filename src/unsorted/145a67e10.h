#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a67e10_32 s_145a67e10_16

struct s_145a67e10_16 {
    uint8_t _pad_0x0[976];
    union { uint32_t f0x3d0_32; float f0x3d0_f32; };
    union { uint32_t f0x3d4_32; float f0x3d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a67e10_16) == 984, "");

struct s_145a67e10_16;

struct s_145a67e10_16 *sub_145a67e10(uint32_t a1);

#ifdef __cplusplus
}
#endif
