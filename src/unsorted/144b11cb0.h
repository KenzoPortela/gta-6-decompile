#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b11cb0_16 s_1432bc3f0_0
#define s_144b11cb0_32 s_140001440_32
#define s_144b11cb0_33 s_1432bc3f0_0

struct s_144b11cb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[936];
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b11cb0_0) == 968, "");

struct s_144b11cb0_0;

void sub_144b11cb0(struct s_144b11cb0_0 *a1);

#ifdef __cplusplus
}
#endif
