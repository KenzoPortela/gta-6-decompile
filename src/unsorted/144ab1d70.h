#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab1d70_34 s_14079a8e0_32
#define s_144ab1d70_0 s_140007b80_0
#define s_144ab1d70_32 s_140001440_32
#define s_144ab1d70_33 s_14021f5d0_32
#define s_144ab1d70_36 s_140003340_34

struct s_144ab1d70_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab1d70_35) == 24, "");

struct s_140007b80_0;

uint64_t sub_144ab1d70(struct s_144ab1d70_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
