#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fe8e10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe8e10_0) == 69, "");

struct s_141fe8e10_0;

struct s_141fe8e10_0 *sub_141fe8e10(struct s_141fe8e10_0 *a1);

#ifdef __cplusplus
}
#endif
