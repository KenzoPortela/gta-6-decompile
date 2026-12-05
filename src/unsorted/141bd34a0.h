#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd34a0_32 s_140001440_32
#define s_141bd34a0_33 s_1402772f0_35

struct s_141bd34a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2636];
    uint8_t f0xa84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd34a0_0) == 2693, "");

struct s_141bd34a0_0;

void sub_141bd34a0(struct s_141bd34a0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
