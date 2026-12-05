#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14244d740_32 s_1400b2010_0

struct s_14244d740_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[108];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14244d740_0) == 189, "");

struct s_14244d740_0;

void sub_14244d740(struct s_14244d740_0 *a1);

#ifdef __cplusplus
}
#endif
