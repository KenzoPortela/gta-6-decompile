#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b1ca40_1 s_1400016d0_33
#define s_141b1ca40_35 s_141312a20_38
#define s_141b1ca40_32 s_140001440_34
#define s_141b1ca40_34 s_140127da0_36
#define s_141b1ca40_36 s_14047a810_16
#define s_141b1ca40_37 s_140127da0_36

struct s_141b1ca40_33 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1ca40_33) == 165, "");

struct s_1400016d0_33;

void sub_141b1ca40(uint32_t a1, struct s_141b1ca40_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
