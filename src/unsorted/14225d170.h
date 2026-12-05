#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14225d170_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[120];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14225d170_0) == 176, "");

struct s_14225d170_0;

struct s_14225d170_0 *sub_14225d170(struct s_14225d170_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
