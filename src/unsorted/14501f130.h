#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14501f130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501f130_0) == 133, "");

struct s_14501f130_0;

void sub_14501f130(struct s_14501f130_0 *a1);

#ifdef __cplusplus
}
#endif
