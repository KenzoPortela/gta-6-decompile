#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1446aa1a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[124];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[2];
    uint16_t f0xa2_16;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[2];
    uint16_t f0xb2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446aa1a0_1) == 180, "");

struct s_1446aa1a0_1;

void sub_1446aa1a0(uint64_t a1, struct s_1446aa1a0_1 *a2);

#ifdef __cplusplus
}
#endif
