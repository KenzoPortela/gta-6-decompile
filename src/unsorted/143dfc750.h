#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143dfc750_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dfc750_32) == 44, "");

void *sub_143dfc750(void *a1);

#ifdef __cplusplus
}
#endif
