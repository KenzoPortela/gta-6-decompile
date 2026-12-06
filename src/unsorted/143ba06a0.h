#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ba06a0_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ba06a0_16) == 52, "");

struct s_143ba06a0_16;

struct s_143ba06a0_16 *sub_143ba06a0(void);

#ifdef __cplusplus
}
#endif
