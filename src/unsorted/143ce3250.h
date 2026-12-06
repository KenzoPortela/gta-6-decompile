#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce3250_32 s_143ce3250_16

struct s_143ce3250_16 {
    uint8_t _pad_0x0[2604];
    uint64_t f0xa2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce3250_16) == 2612, "");

void sub_143ce3250(uint8_t a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
