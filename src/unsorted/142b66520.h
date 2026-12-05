#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b66520_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[348];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[23];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[4];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[4];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[196];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b66520_0) == 808, "");

struct s_142b66520_0;

void sub_142b66520(struct s_142b66520_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
