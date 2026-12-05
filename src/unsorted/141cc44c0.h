#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc44c0_1 s_1400016d0_33
#define s_141cc44c0_33 s_1403e2d30_32

struct s_141cc44c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc44c0_32) == 24, "");

struct s_1400016d0_33;

void sub_141cc44c0(void *a1, struct s_141cc44c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
