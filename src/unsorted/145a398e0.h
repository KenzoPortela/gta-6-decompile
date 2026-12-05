#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a398e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[35];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a398e0_0) == 84, "");

struct s_145a398e0_0;

struct s_145a398e0_0 *sub_145a398e0(struct s_145a398e0_0 *a1);

#ifdef __cplusplus
}
#endif
