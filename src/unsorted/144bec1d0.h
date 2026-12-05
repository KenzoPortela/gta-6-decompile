#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bec1d0_0 s_140001440_32
#define s_144bec1d0_33 s_140bdbac0_0

struct s_144bec1d0_32 {
    uint8_t _pad_0x0[4024];
    uint64_t f0xfb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bec1d0_32) == 4032, "");

struct s_140001440_32;

int32_t sub_144bec1d0(struct s_144bec1d0_0 *a1);

#ifdef __cplusplus
}
#endif
