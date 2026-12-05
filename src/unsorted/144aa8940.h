#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa8940_0 s_140007b80_0
#define s_144aa8940_33 s_140068c00_35

struct s_144aa8940_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa8940_32) == 24, "");

struct s_140007b80_0;

int8_t sub_144aa8940(struct s_144aa8940_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
