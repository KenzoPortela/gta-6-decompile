#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f05db0_0 {
    uint8_t _pad_0x0[103];
    uint64_t f0x67_64;
    uint8_t _pad_0x6f[2];
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f05db0_0) == 114, "");

struct s_145f05db0_0;

struct s_145f05db0_0 *sub_145f05db0(struct s_145f05db0_0 *a1);

#ifdef __cplusplus
}
#endif
