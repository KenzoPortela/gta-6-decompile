#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142961200_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142961200_0) == 20, "");

struct s_142961200_0;

void sub_142961200(struct s_142961200_0 *a1);

#ifdef __cplusplus
}
#endif
