#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419114b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419114b0_0) == 68, "");

struct s_1419114b0_0;

extern const v256_t g_14616a7c0;

struct s_1419114b0_0 *sub_1419114b0(struct s_1419114b0_0 *a1);

#ifdef __cplusplus
}
#endif
