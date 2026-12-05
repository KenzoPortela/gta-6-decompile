#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14211e140_0 {
    uint8_t _pad_0x0[2688];
    uint32_t f0xa80_32;
    uint32_t f0xa84_32;
    uint32_t f0xa88_32;
    uint8_t _pad_0xa8c[32];
    uint32_t f0xaac_32;
    uint32_t f0xab0_32;
    uint32_t f0xab4_32;
    uint32_t f0xab8_32;
    uint8_t _pad_0xabc[64];
    uint32_t f0xafc_32;
    uint32_t f0xb00_32;
    uint32_t f0xb04_32;
    uint32_t f0xb08_32;
    uint32_t f0xb0c_32;
    uint32_t f0xb10_32;
    uint32_t f0xb14_32;
    uint32_t f0xb18_32;
    uint32_t f0xb1c_32;
    uint32_t f0xb20_32;
    uint32_t f0xb24_32;
    uint32_t f0xb28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14211e140_0) == 2860, "");

struct s_14211e140_0;

extern uint8_t g_149e56d94[];
extern uint8_t g_149e56da0;

void sub_14211e140(struct s_14211e140_0 *a1);

#ifdef __cplusplus
}
#endif
