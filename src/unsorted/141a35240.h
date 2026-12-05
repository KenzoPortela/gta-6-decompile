#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a35240_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[540];
    uint64_t f0x220_64;
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a35240_0) == 556, "");

struct s_141a35240_0;

struct s_141a35240_0 *sub_141a35240(struct s_141a35240_0 *a1);

#ifdef __cplusplus
}
#endif
