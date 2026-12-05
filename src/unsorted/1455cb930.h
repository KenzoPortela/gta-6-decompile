#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455cb930_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[52];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cb930_32) == 100, "");

void *sub_1455cb930(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
