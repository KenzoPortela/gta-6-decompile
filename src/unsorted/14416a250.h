#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14416a250_0 {
    uint8_t _pad_0x0[560];
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416a250_0) == 568, "");
struct s_14416a250_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[712];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14416a250_32) == 728, "");

struct s_14416a250_0;

int8_t sub_14416a250(struct s_14416a250_0 *a1);

#ifdef __cplusplus
}
#endif
