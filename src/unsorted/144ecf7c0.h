#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144ecf7c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[948];
    uint32_t f0x3c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecf7c0_0) == 968, "");

struct s_144ecf7c0_0;

uint64_t sub_144ecf7c0(struct s_144ecf7c0_0 *a1);

#ifdef __cplusplus
}
#endif
