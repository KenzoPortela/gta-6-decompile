#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f16cd0_32 s_140001440_34
#define s_144f16cd0_33 s_140001440_32

struct s_144f16cd0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f16cd0_0) == 76, "");
struct s_144f16cd0_34 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[113];
    uint8_t f0x9a_8;
    uint8_t _pad_0x9b[5];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[62];
    uint8_t f0xe2_8;
    uint8_t _pad_0xe3[54];
    uint8_t f0x119_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f16cd0_34) == 282, "");

struct s_144f16cd0_0;

int8_t sub_144f16cd0(struct s_144f16cd0_0 *a1);

#ifdef __cplusplus
}
#endif
