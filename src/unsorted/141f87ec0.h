#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f87ec0_1 s_140003340_34
#define s_141f87ec0_32 s_140001440_32
#define s_141f87ec0_34 s_140003340_34

struct s_141f87ec0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f87ec0_33) == 152, "");

struct s_140003340_34;

void sub_141f87ec0(uint64_t a1, struct s_141f87ec0_1 *a2);

#ifdef __cplusplus
}
#endif
