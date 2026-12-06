#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c5a7c0_16 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[188];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c5a7c0_16) == 356, "");

struct s_144c5a7c0_16;

struct s_144c5a7c0_16 *sub_144c5a7c0(void *a1);

#ifdef __cplusplus
}
#endif
