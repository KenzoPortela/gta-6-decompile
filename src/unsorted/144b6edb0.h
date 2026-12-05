#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b6edb0_32 s_1400019e0_34
#define s_144b6f2c0_32 s_14000b5b0_33

struct s_144b6edb0_2 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[60];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[24];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[28];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[24];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[23];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[20];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[23];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[23];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[23];
    uint8_t f0x180_8;
    uint8_t _pad_0x181[23];
    uint8_t f0x198_8;
    uint8_t _pad_0x199[23];
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[23];
    uint8_t f0x1c8_8;
    uint8_t _pad_0x1c9[59];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b6edb0_2) == 520, "");
#define s_144b6f2c0_0 class_1466dd8b0

struct class_14666b770;
struct class_1466dd8b0;

extern const uint8_t g_1466dd8b0[];

int32_t sub_144b6f2c0(struct class_1466dd8b0 *a1);

#ifdef __cplusplus
}
#endif
