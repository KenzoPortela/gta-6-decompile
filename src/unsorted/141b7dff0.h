#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7dff0_32 s_14041fc70_0

struct s_141b7dff0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[260];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7dff0_0) == 280, "");

struct s_141b7dff0_0;

void sub_141b7dff0(struct s_141b7dff0_0 *a1);

#ifdef __cplusplus
}
#endif
