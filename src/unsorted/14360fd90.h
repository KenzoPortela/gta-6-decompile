#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14360fd90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360fd90_0) == 32, "");

struct s_14360fd90_0;

void sub_14360fd90(struct s_14360fd90_0 *a1);

#ifdef __cplusplus
}
#endif
