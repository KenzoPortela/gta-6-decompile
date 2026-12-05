#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c1a4a0_0 s_140001440_32

struct s_144c1a4a0_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[268];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[792];
    uint32_t f0x500_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1a4a0_32) == 1284, "");

struct s_140001440_32;

void sub_144c1a4a0(struct s_144c1a4a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
