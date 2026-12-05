#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b1d5b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1d5b0_0) == 96, "");

struct s_145b1d5b0_0;

extern const v256_t g_146179440;

struct s_145b1d5b0_0 *sub_145b1d5b0(struct s_145b1d5b0_0 *a1);

#ifdef __cplusplus
}
#endif
