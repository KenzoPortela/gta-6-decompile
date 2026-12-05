#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f31a10_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f31a10_0) == 96, "");

struct s_145f31a10_0;

void sub_145f31a10(struct s_145f31a10_0 *a1);

#ifdef __cplusplus
}
#endif
