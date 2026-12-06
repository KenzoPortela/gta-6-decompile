#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d337c0_1 s_140001440_32
#define s_142d337c0_33 s_142d325c0_33

struct s_142d337c0_32 {
    uint8_t _pad_0x0[10120];
    uint64_t f0x2788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d337c0_32) == 10128, "");

struct s_140001440_32;

uint64_t sub_142d337c0(uint64_t a1, struct s_142d337c0_1 *a2);

#ifdef __cplusplus
}
#endif
