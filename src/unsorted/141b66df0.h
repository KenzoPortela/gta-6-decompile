#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b66e30_0 s_1400f9670_0

struct s_141b66df0_0 {
    uint8_t _pad_0x0[3968];
    uint32_t f0xf80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b66df0_0) == 3972, "");

struct s_141b66df0_0;
struct s_1400f9670_0;

uint64_t sub_141b66df0(struct s_141b66df0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint64_t a5);
uint64_t sub_141b66e30(struct s_141b66e30_0 *a1, uint32_t a2, uint32_t a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
