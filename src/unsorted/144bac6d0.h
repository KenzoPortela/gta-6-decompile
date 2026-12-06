#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144bac6d0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac6d0_0) == 80, "");

struct s_144bac6d0_0;

uint64_t sub_144bac6d0(struct s_144bac6d0_0 *a1);

#ifdef __cplusplus
}
#endif
