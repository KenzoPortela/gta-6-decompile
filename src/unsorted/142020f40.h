#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142020f40_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142020f40_0) == 213, "");

struct s_142020f40_0;

struct s_142020f40_0 *sub_142020f40(struct s_142020f40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
