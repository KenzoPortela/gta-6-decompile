#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c6d50_32 s_140798f40_0
#define s_1453c6d50_33 s_140798f40_0
#define s_1453c6d50_0 s_140798fb0_0
#define s_1453c6d50_35 s_1400955c0_34
#define s_1453c6d50_36 s_1400955c0_34

struct s_1453c6d50_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[99];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c6d50_34) == 140, "");

struct s_140798fb0_0;

void sub_1453c6d50(struct s_1453c6d50_0 *a1);

#ifdef __cplusplus
}
#endif
