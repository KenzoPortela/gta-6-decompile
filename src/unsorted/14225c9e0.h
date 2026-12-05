#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14225c9e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225c9e0_0) == 104, "");

struct s_14225c9e0_0;

struct s_14225c9e0_0 *sub_14225c9e0(struct s_14225c9e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
