#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14256f930_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[68];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14256f930_0) == 168, "");

struct s_14256f930_0;

struct s_14256f930_0 *sub_14256f930(struct s_14256f930_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
