#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ef4f20_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef4f20_1) == 32, "");

struct s_142ef4f20_1;

void sub_142ef4f20(uint64_t a1, struct s_142ef4f20_1 *a2);

#ifdef __cplusplus
}
#endif
