#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd0b00_0 s_1400016d0_33
#define s_144dd0b00_33 s_140001440_32
#define s_144dd0b00_35 s_14055b390_1

struct s_144dd0b00_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd0b00_32) == 72, "");
struct s_144dd0b00_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd0b00_34) == 144, "");

struct s_1400016d0_33;

int8_t sub_144dd0b00(struct s_144dd0b00_0 *a1);

#ifdef __cplusplus
}
#endif
