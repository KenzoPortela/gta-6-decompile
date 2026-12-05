#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14186a560_32 s_1400019e0_34

struct s_14186a560_0 {
    uint8_t _pad_0x0[28560];
    uint32_t f0x6f90_32;
    uint32_t f0x6f94_32;
    uint64_t f0x6f98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186a560_0) == 28576, "");

struct s_14186a560_0;

void sub_14186a560(struct s_14186a560_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
