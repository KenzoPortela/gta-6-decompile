#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14573e160_32 s_140001440_32
#define s_14573e160_33 s_1402eb170_32

struct s_14573e160_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[332];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573e160_0) == 564, "");

struct s_14573e160_0;

void sub_14573e160(struct s_14573e160_0 *a1);

#ifdef __cplusplus
}
#endif
