#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1457658f0_0 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
    uint8_t _pad_0x648[4108];
    uint8_t f0x1654_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457658f0_0) == 5717, "");

struct s_1457658f0_0;

void sub_1457658f0(struct s_1457658f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
