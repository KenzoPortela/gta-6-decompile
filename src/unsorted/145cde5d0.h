#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cde5d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[120];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cde5d0_0) == 164, "");

struct s_145cde5d0_0;

struct s_145cde5d0_0 *sub_145cde5d0(struct s_145cde5d0_0 *a1);

#ifdef __cplusplus
}
#endif
