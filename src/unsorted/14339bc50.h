#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14339bc50_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14339bc50_0) == 108, "");

struct s_14339bc50_0;

void sub_14339bc50(struct s_14339bc50_0 *a1);

#ifdef __cplusplus
}
#endif
