#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14152d0c0_0 {
    uint8_t _pad_0x0[184];
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[86];
    uint16_t f0x110_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d0c0_0) == 274, "");

struct s_14152d0c0_0;

void sub_14152d0c0(struct s_14152d0c0_0 *a1);

#ifdef __cplusplus
}
#endif
