#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14420f1a0_32 s_144166a40_32

struct s_14420f1a0_0 {
    uint8_t _pad_0x0[580];
    uint32_t f0x244_32;
    uint64_t f0x248_64;
    uint8_t _pad_0x250[1728];
    uint64_t f0x910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420f1a0_0) == 2328, "");

struct s_14420f1a0_0;

void sub_14420f1a0(struct s_14420f1a0_0 *a1);

#ifdef __cplusplus
}
#endif
