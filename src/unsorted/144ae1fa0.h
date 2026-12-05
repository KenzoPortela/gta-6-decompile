#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ae1fa0_32 s_1400189b0_35

struct s_144ae1fa0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ae1fa0_0) == 28, "");

struct s_144ae1fa0_0;

void sub_144ae1fa0(struct s_144ae1fa0_0 *a1);

#ifdef __cplusplus
}
#endif
