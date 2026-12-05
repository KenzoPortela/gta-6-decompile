#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bb1880_1 s_1400016d0_33
#define s_141bb1880_33 s_1400095e0_32

struct s_141bb1880_32 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bb1880_32) == 1608, "");

struct s_1400016d0_33;

void sub_141bb1880(void *a1, struct s_141bb1880_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
