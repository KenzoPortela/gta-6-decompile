#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142089610_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5752];
    uint8_t f0x1688_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142089610_0) == 5769, "");

struct s_142089610_0;

void sub_142089610(struct s_142089610_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
