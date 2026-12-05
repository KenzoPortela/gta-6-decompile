#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421b6030_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421b6030_0) == 64, "");

struct s_1421b6030_0;

struct s_1421b6030_0 *sub_1421b6030(struct s_1421b6030_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
