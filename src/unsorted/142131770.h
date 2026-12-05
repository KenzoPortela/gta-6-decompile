#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142131770_0 {
    uint8_t _pad_0x0[388];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[1312];
    uint32_t f0x6b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131770_0) == 1716, "");

struct s_142131770_0;

void sub_142131770(struct s_142131770_0 *a1);

#ifdef __cplusplus
}
#endif
