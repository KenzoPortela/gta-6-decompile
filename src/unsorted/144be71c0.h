#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be71c0_0 s_140001440_32
#define s_144be71c0_32 s_140082570_33
#define s_144be71c0_34 s_140003340_34

struct s_144be71c0_33 {
    uint8_t _pad_0x0[1656];
    uint64_t f0x678_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be71c0_33) == 1664, "");

struct s_140001440_32;

int32_t sub_144be71c0(struct s_144be71c0_0 *a1);

#ifdef __cplusplus
}
#endif
