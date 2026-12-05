#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418f8060_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[376];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f8060_0) == 452, "");

struct s_1418f8060_0;

void sub_1418f8060(struct s_1418f8060_0 *a1);

#ifdef __cplusplus
}
#endif
