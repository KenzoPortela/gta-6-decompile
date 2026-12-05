#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142131eb0_34 s_14031ff90_0
#define s_142131eb0_32 s_140001440_32
#define s_142131eb0_33 s_140210970_33
#define s_144db7a60_0 s_140214df0_32

struct s_142131eb0_1 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[16];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[36];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131eb0_1) == 101, "");
struct s_142131eb0_35 {
    uint8_t _pad_0x0[92];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t f0x66_8;
    uint8_t f0x67_8;
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t f0x6a_8;
    uint8_t f0x6b_8;
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t _pad_0x78[4];
    uint8_t f0x7c_8;
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[2];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[16];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131eb0_35) == 169, "");

struct s_142131eb0_1;
struct s_140214df0_32;

int32_t sub_142131eb0(struct s_144db7a60_0 *a1, struct s_142131eb0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
