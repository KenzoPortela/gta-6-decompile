#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145cb01a0_32 s_140001440_32

struct s_145cb01a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[256];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb01a0_0) == 324, "");

struct s_145cb01a0_0;

void sub_145cb01a0(struct s_145cb01a0_0 *a1);

#ifdef __cplusplus
}
#endif
