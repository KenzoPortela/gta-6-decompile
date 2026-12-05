#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455b7970_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b7970_0) == 48, "");

struct s_1455b7970_0;

void sub_1455b7970(struct s_1455b7970_0 *a1);

#ifdef __cplusplus
}
#endif
