#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144562d60_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[9];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144562d60_0) == 42, "");

struct s_144562d60_0;

int32_t sub_144562d60(struct s_144562d60_0 *a1);

#ifdef __cplusplus
}
#endif
