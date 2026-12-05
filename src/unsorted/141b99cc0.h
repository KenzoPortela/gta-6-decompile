#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b99cc0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b99cc0_0) == 24, "");

struct s_141b99cc0_0;

struct s_141b99cc0_0 *sub_141b99cc0(struct s_141b99cc0_0 *a1);

#ifdef __cplusplus
}
#endif
