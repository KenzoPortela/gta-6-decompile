#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f62d80_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f62d80_0) == 72, "");

struct s_144f62d80_0;

struct s_144f62d80_0 *sub_144f62d80(struct s_144f62d80_0 *a1);

#ifdef __cplusplus
}
#endif
