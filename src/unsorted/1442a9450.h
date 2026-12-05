#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1442a9450_0 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[288];
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[8];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[2];
    uint8_t f0x207_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442a9450_0) == 520, "");

struct s_1442a9450_0;

void sub_1442a9450(struct s_1442a9450_0 *a1, uint8_t a2, float a3, uint128_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
