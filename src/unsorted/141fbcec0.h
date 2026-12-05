#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fbcec0_0 {
    uint8_t _pad_0x0[77952];
    uint32_t f0x13080_32;
    uint8_t _pad_0x13084[4];
    uint64_t f0x13088_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbcec0_0) == 77968, "");

struct s_141fbcec0_0;

int32_t sub_141fbcec0(struct s_141fbcec0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
