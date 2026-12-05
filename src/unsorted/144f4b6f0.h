#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f4b6f0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[2];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4b6f0_0) == 60, "");

struct s_144f4b6f0_0;

uint128_t sub_144f4b6f0(struct s_144f4b6f0_0 *a1);

#ifdef __cplusplus
}
#endif
