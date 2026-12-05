#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a1efc0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1efc0_0) == 52, "");

struct s_145a1efc0_0;

struct s_145a1efc0_0 *sub_145a1efc0(struct s_145a1efc0_0 *a1);

#ifdef __cplusplus
}
#endif
