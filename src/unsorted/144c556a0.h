#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c556a0_16 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c556a0_16) == 168, "");

struct s_144c556a0_16;

struct s_144c556a0_16 *sub_144c556a0(void *a1);

#ifdef __cplusplus
}
#endif
