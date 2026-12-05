#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143996b40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[948];
    uint32_t f0x3c4_32;
    uint8_t _pad_0x3c8[4];
    uint8_t f0x3cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143996b40_0) == 973, "");

struct s_143996b40_0;

void sub_143996b40(struct s_143996b40_0 *a1);

#ifdef __cplusplus
}
#endif
