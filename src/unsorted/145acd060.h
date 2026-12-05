#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145acd060_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145acd060_0) == 52, "");

struct s_145acd060_0;

struct s_145acd060_0 *sub_145acd060(struct s_145acd060_0 *a1);

#ifdef __cplusplus
}
#endif
