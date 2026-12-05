#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144d9edf0_0 {
    uint8_t _pad_0x0[30328];
    uint64_t f0x7678_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d9edf0_0) == 30336, "");

struct s_144d9edf0_0;

uint64_t sub_144d9edf0(struct s_144d9edf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
