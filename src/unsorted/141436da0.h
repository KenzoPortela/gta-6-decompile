#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141436da0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[16];
    uint64_t f0x11_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141436da0_0) == 25, "");

struct s_141436da0_0;

struct s_141436da0_0 *sub_141436da0(struct s_141436da0_0 *a1);

#ifdef __cplusplus
}
#endif
