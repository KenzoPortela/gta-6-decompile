#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145302dc0_1 s_1400016d0_33

struct s_1438cf430_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[560];
    uint32_t f0x304_32;
    uint32_t f0x308_32;
    uint8_t _pad_0x30c[587];
    uint8_t f0x557_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438cf430_0) == 1368, "");

struct s_1438cf430_0;
struct s_1400016d0_33;

void sub_1438cf430(struct s_1438cf430_0 *a1, struct s_145302dc0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
