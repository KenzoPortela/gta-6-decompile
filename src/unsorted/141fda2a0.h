#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fda2a0_32 s_14002fc40_0
#define s_141fda2a0_0 s_141417060_0
#define s_141fda2a0_34 s_140080cb0_32

struct s_141fda2a0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fda2a0_33) == 2208, "");

struct s_141417060_0;

float sub_141fda2a0(struct s_141fda2a0_0 *a1);

#ifdef __cplusplus
}
#endif
