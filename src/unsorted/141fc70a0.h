#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc70a0_32 s_1400019e0_34

struct s_141fc70a0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2200];
    uint32_t f0x8a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc70a0_1) == 2220, "");

struct s_141fc70a0_1;

void sub_141fc70a0(void *a1, struct s_141fc70a0_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
