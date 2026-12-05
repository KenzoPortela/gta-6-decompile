#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c1ecc0_32 s_1400095e0_32
#define s_144c1ed80_0 s_140007b80_0
#define s_144c1ed80_32 s_140001440_32

struct s_144c1ecc0_33 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c1ecc0_33) == 256, "");

struct s_140007b80_0;

uint64_t sub_144c1ecc0(void *a1);
uint64_t sub_144c1ed80(struct s_144c1ed80_0 *a1);

#ifdef __cplusplus
}
#endif
