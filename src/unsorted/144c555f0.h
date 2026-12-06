#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c555f0_32 s_140001440_32
#define s_144c555f0_33 s_144c554b0_33
#define s_144c555f0_34 s_144c554b0_34

struct s_144c555f0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c555f0_0) == 24, "");

struct s_144c555f0_0;

uint64_t sub_144c555f0(struct s_144c555f0_0 *a1);

#ifdef __cplusplus
}
#endif
