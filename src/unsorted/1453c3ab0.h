#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453c3ab0_0 s_14013fff0_0
#define s_1453c3ab0_32 s_1421c39c0_33
#define s_1453c3ab0_34 s_14000b5b0_33
#define s_1453c3ab0_35 s_140001440_34
#define s_1453c3ab0_36 s_1400065c0_32
#define s_1453c3ab0_37 s_1400065c0_32
#define s_1453c3ab0_38 s_14001b020_1

struct s_1453c3ab0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453c3ab0_33) == 40, "");

struct s_14013fff0_0;

void sub_1453c3ab0(struct s_1453c3ab0_0 *a1);

#ifdef __cplusplus
}
#endif
