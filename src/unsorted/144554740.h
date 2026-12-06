#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144554740_0 s_1403c7870_0
#define s_144554740_32 s_140001440_34

struct s_144554740_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144554740_33) == 141, "");

struct s_1403c7870_0;

uint64_t sub_144554740(struct s_144554740_0 *a1);

#ifdef __cplusplus
}
#endif
