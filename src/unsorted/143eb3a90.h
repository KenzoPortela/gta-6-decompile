#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eb3a90_34 s_1400b2bd0_32
#define s_143eb3a90_35 s_1400b2bd0_32
#define s_143eb3a90_33 s_1400b3550_1
#define s_143eb3a90_36 s_1401d85a0_36
#define s_143eb3a90_32 s_140001440_32

struct s_143eb3a90_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[48];
    uint8_t f0x5c_8;
    uint8_t f0x5d_8;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eb3a90_0) == 100, "");

struct s_143eb3a90_0;

void sub_143eb3a90(struct s_143eb3a90_0 *a1);

#ifdef __cplusplus
}
#endif
