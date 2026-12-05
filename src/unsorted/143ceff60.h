#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143ceff60_1 {
    uint8_t _pad_0x0[2448];
    uint64_t f0x990_64;
    uint8_t _pad_0x998[2];
    uint16_t f0x99a_16;
    uint8_t _pad_0x99c[4];
    uint64_t f0x9a0_64;
    uint8_t _pad_0x9a8[2];
    uint16_t f0x9aa_16;
    uint8_t _pad_0x9ac[4];
    uint64_t f0x9b0_64;
    uint8_t _pad_0x9b8[2];
    uint16_t f0x9ba_16;
    uint8_t _pad_0x9bc[4];
    uint64_t f0x9c0_64;
    uint8_t _pad_0x9c8[2];
    uint16_t f0x9ca_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ceff60_1) == 2508, "");

struct s_143ceff60_1;

void sub_143ceff60(uint64_t a1, struct s_143ceff60_1 *a2);

#ifdef __cplusplus
}
#endif
