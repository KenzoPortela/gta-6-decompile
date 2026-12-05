#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14571d510_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14571d510_1) == 52, "");

struct s_14571d510_1;

void sub_14571d510(void *a1, struct s_14571d510_1 *a2);

#ifdef __cplusplus
}
#endif
