#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144863b60_32 s_14006bd80_33

struct s_144863b60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144863b60_0) == 16, "");

struct s_144863b60_0;

void sub_144863b60(struct s_144863b60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
