#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144896fb0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144896fb0_0) == 68, "");

struct s_144896fb0_0;

void *sub_144896fb0(struct s_144896fb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
