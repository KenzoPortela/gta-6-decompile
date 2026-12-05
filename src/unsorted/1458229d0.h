#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458229e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458229e0_0) == 84, "");

struct s_1458229e0_0;

void sub_1458229d0(uint64_t a1, struct s_1458229e0_0 *a2);
struct s_1458229e0_0 *sub_1458229e0(struct s_1458229e0_0 *a1);

#ifdef __cplusplus
}
#endif
