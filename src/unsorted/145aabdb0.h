#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145aabdb0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aabdb0_0) == 68, "");

struct s_145aabdb0_0;

extern const v256_t g_14617fe60;

struct s_145aabdb0_0 *sub_145aabdb0(struct s_145aabdb0_0 *a1);

#ifdef __cplusplus
}
#endif
