#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be1080_34 s_1400d1530_41
#define s_144be1080_0 s_140001440_32
#define s_144be1080_1 s_140007b80_0
#define s_144be1080_35 s_140007210_32
#define s_144be1080_36 s_140004850_16

struct s_144be1080_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be1080_32) == 251, "");
#define s_144be1080_33 class_14653e240

struct s_140001440_32;
struct s_140007b80_0;

uint64_t sub_144be1080(struct s_144be1080_0 *a1, struct s_144be1080_1 *a2);

#ifdef __cplusplus
}
#endif
