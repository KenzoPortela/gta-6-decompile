#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a5f770_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a5f770_0) == 273, "");

struct s_144a5f770_0;

void sub_144a5f770(struct s_144a5f770_0 *a1);

#ifdef __cplusplus
}
#endif
