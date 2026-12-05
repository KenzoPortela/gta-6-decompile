#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a533d0_32 s_140014650_34

struct s_144a533d0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a533d0_0) == 72, "");

struct s_144a533d0_0;

float sub_144a533d0(struct s_144a533d0_0 *a1);

#ifdef __cplusplus
}
#endif
