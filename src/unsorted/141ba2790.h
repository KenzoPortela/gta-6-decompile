#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ba2790_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[68];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ba2790_0) == 97, "");

struct s_141ba2790_0;

struct s_141ba2790_0 *sub_141ba2790(struct s_141ba2790_0 *a1);

#ifdef __cplusplus
}
#endif
