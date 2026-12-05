#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452da260_0 s_1400016d0_33

struct s_144679e40_32 {
    uint8_t _pad_0x0[5552];
    uint32_t f0x15b0_32;
    uint8_t _pad_0x15b4[28];
    uint32_t f0x15d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144679e40_32) == 5588, "");

struct s_1400016d0_33;

void sub_144679e40(struct s_1452da260_0 *a1);

#ifdef __cplusplus
}
#endif
