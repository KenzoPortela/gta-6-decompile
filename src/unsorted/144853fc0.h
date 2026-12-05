#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144853fc0_0 s_1403c2530_0
#define s_144853fc0_33 s_143ab46b0_32
#define s_144853fc0_34 s_14018d010_32
#define s_144853fc0_35 s_14006bd80_33

struct s_144853fc0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144853fc0_1) == 58, "");
struct s_144853fc0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144853fc0_32) == 66, "");

struct s_1403c2530_0;
struct s_144853fc0_1;

void sub_144853fc0(struct s_144853fc0_0 *a1, struct s_144853fc0_1 *a2);

#ifdef __cplusplus
}
#endif
