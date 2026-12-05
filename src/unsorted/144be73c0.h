#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be73c0_34 s_1409a15b0_0
#define s_144be73c0_0 s_140001440_32
#define s_144be73c0_32 s_140082570_33
#define s_144be73c0_35 s_1402ca680_2

struct s_144be73c0_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[1216];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be73c0_33) == 1528, "");

struct s_140001440_32;

int32_t sub_144be73c0(struct s_144be73c0_0 *a1, int16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
