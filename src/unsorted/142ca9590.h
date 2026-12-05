#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142ca9590_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ca9590_0) == 56, "");

struct s_142ca9590_0;

struct s_142ca9590_0 *sub_142ca9590(struct s_142ca9590_0 *a1);

#ifdef __cplusplus
}
#endif
