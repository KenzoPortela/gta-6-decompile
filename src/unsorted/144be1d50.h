#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be1d50_32 s_140001440_32
#define s_144be1d50_33 s_140003c30_33

struct s_144be1d50_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be1d50_0) == 16, "");

struct s_144be1d50_0;

void sub_144be1d50(struct s_144be1d50_0 *a1);

#ifdef __cplusplus
}
#endif
