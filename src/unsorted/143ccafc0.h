#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ccafc0_0 {
    uint8_t _pad_0x0[11824];
    uint32_t f0x2e30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccafc0_0) == 11828, "");

struct s_143ccafc0_0;

uint128_t sub_143ccafc0(struct s_143ccafc0_0 *a1);

#ifdef __cplusplus
}
#endif
