#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144791a30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144791a30_0) == 52, "");

struct s_144791a30_0;

void *sub_144791a30(struct s_144791a30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
