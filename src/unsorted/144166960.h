#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144166960_0 s_1400016d0_33
#define s_144166960_33 s_140014c20_0

struct s_144166960_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144166960_32) == 24, "");

struct s_1400016d0_33;

void sub_144166960(struct s_144166960_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
