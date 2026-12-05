#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444eeeb0_0 s_140007b80_0
#define s_1444eeeb0_32 s_140001440_32
#define s_1444eeeb0_33 s_14025d7f0_35

struct s_1444eeeb0_34 {
    uint8_t _pad_0x0[800];
    uint16_t f0x320_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444eeeb0_34) == 802, "");

struct s_140007b80_0;

void sub_1444eeeb0(struct s_1444eeeb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
