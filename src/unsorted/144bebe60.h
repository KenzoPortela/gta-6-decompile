#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bebe60_33 s_14001a900_33
#define s_144bebe60_34 s_1400065c0_32
#define s_144bebe60_36 s_14004cb50_0
#define s_144bebe60_37 s_140073030_34
#define s_144bebe60_38 s_140066da0_32
#define s_144bebe60_39 s_1402ca680_2
#define s_144bebe60_40 s_1401a3360_32

struct s_144bebe60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bebe60_32) == 48, "");
struct s_144bebe60_35 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bebe60_35) == 120, "");

void sub_144bebe60(uint64_t a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
