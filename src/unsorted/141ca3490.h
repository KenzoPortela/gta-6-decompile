#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ca3490_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ca3490_0) == 56, "");

struct s_141ca3490_0;

void sub_141ca3490(struct s_141ca3490_0 *a1);

#ifdef __cplusplus
}
#endif
