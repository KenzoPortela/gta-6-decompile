#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a0e2a0_32 s_140003c30_33

struct s_144a0e2a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[484];
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a0e2a0_0) == 600, "");

struct s_144a0e2a0_0;

int8_t sub_144a0e2a0(struct s_144a0e2a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
