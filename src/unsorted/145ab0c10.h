#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ab0c10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ab0c10_0) == 68, "");

struct s_145ab0c10_0;

extern const v256_t g_146183be0;

struct s_145ab0c10_0 *sub_145ab0c10(struct s_145ab0c10_0 *a1);

#ifdef __cplusplus
}
#endif
