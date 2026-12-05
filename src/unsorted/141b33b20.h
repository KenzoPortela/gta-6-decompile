#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b33b80_32 s_1400016d0_33
#define s_141b33b80_0 s_141710970_33
#define s_141b33b80_35 s_141710970_34
#define s_141b33b20_32 s_140082570_33
#define s_141b33b80_34 s_140003c30_33
#define s_141b33b80_36 s_140196dd0_0
#define s_141b33b80_37 s_140001440_32
#define s_141b33b80_38 s_140019090_34
#define s_141b33b80_39 s_140001440_32
#define s_141b33b80_40 s_1401f7500_104

struct s_141b33b80_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[303];
    uint8_t f0x137_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b33b80_33) == 312, "");

struct s_141710970_33;

void sub_141b33b20(uint64_t a1, uint128_t a2);
void sub_141b33b80(struct s_141b33b80_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
