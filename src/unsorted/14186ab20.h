#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14186ab20_0 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186ab20_0) == 32, "");

struct s_14186ab20_0;

struct s_14186ab20_0 *sub_14186ab20(struct s_14186ab20_0 *a1);

#ifdef __cplusplus
}
#endif
