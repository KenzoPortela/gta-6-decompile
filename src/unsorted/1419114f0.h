#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419114f0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419114f0_0) == 92, "");

struct s_1419114f0_0;

extern const v256_t g_14616a780;

struct s_1419114f0_0 *sub_1419114f0(struct s_1419114f0_0 *a1);

#ifdef __cplusplus
}
#endif
