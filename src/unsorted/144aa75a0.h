#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa75a0_0 s_140007b80_0
#define s_144aa75a0_33 s_140004850_16

struct s_144aa75a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa75a0_32) == 40, "");

struct s_140007b80_0;

int32_t sub_144aa75a0(struct s_144aa75a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
