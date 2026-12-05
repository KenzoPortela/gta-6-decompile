#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a1b450_0 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1b450_0) == 200, "");

struct s_141a1b450_0;

void sub_141a1b450(struct s_141a1b450_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
