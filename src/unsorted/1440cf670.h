#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440cf670_0 s_140005030_32
#define s_1440cf670_32 s_140001440_34
#define s_1440cf670_34 s_140127da0_36

struct s_1440cf670_33 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[8];
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[296];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440cf670_33) == 724, "");

struct s_140005030_32;

void sub_1440cf670(struct s_1440cf670_0 *a1);

#ifdef __cplusplus
}
#endif
