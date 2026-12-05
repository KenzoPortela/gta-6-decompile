#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a1b1b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1b1b0_0) == 45, "");

struct s_145a1b1b0_0;

struct s_145a1b1b0_0 *sub_145a1b1b0(struct s_145a1b1b0_0 *a1);

#ifdef __cplusplus
}
#endif
