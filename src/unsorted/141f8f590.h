#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f8f590_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[3208];
    uint32_t f0xca0_32;
    uint8_t _pad_0xca4[4];
    uint64_t f0xca8_64;
    uint64_t f0xcb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8f590_0) == 3256, "");

struct s_141f8f590_0;

void sub_141f8f590(struct s_141f8f590_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
