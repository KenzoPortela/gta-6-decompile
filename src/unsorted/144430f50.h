#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144430f50_33 s_140003340_34
#define s_144430f50_34 s_140065f80_16
#define s_144430f50_35 s_140103c40_33
#define s_144430f50_36 s_140164480_33
#define s_1401c01f0_1 s_140014c50_0

struct s_144430f50_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144430f50_32) == 72, "");

struct s_140014c50_0;

extern const uint8_t g_146622958[];

void sub_144430f50(struct s_1401c01f0_1 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
