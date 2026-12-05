#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144364d30_32 s_14133ea40_1
#define s_144364d30_33 s_140006c10_32

struct s_144364d30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144364d30_0) == 88, "");

struct s_144364d30_0;

void sub_144364d30(struct s_144364d30_0 *a1, void *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
