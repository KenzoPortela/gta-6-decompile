#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144bac6b0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bac6b0_0) == 104, "");

struct s_144bac6b0_0;

uint64_t sub_144bac6b0(struct s_144bac6b0_0 *a1);

#ifdef __cplusplus
}
#endif
