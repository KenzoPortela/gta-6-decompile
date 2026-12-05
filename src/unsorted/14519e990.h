#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14519e990_0 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14519e990_0) == 52, "");

struct s_14519e990_0;

uint128_t sub_14519e990(struct s_14519e990_0 *a1);

#ifdef __cplusplus
}
#endif
