#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144fb6ba0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[68];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb6ba0_0) == 216, "");

struct s_144fb6ba0_0;

int8_t sub_144fb6ba0(struct s_144fb6ba0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
