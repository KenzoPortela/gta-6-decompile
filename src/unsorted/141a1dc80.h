#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a1dc80_0 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1dc80_0) == 176, "");
struct s_141a1dcc0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1dcc0_32) == 48, "");

struct s_141a1dc80_0;

extern uint64_t g_14ab3cce8;
extern uint32_t g_14ab3ccf0;

void sub_141a1dc80(struct s_141a1dc80_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
void *sub_141a1dcc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
