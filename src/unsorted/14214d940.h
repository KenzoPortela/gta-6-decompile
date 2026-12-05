#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14214d940_33 s_1400189b0_35

struct s_14214d940_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14214d940_32) == 32, "");

void *sub_14214d940(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
