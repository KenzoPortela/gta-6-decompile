#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144992060_33 s_1400262f0_0
#define s_144992060_34 s_140014c20_0
#define s_143661470_1 s_140001550_33

struct s_144992060_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144992060_32) == 162, "");

struct s_140001550_33;

uint64_t sub_144992060(struct s_143661470_1 *a1);

#ifdef __cplusplus
}
#endif
