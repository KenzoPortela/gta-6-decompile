#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dbd870_32 s_14036b6e0_35

struct s_141dbd6e0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbd6e0_32) == 24, "");
struct s_141dbd6e0_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbd6e0_33) == 40, "");
struct s_141dbd870_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[80];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[8];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t f0xd0_8;
    uint32_t f0xd1_32;
    uint8_t _pad_0xd5[12];
    uint8_t f0xe1_8;
    uint8_t _pad_0xe2[838];
    uint16_t f0x428_16;
    uint16_t f0x42a_16;
    uint8_t f0x42c_8;
    uint8_t f0x42d_8;
    uint16_t f0x42e_16;
    uint16_t f0x430_16;
    uint8_t f0x432_8;
    uint8_t f0x433_8;
    uint16_t f0x434_16;
    uint16_t f0x436_16;
    uint8_t f0x438_8;
    uint8_t f0x439_8;
    uint16_t f0x43a_16;
    uint16_t f0x43c_16;
    uint8_t f0x43e_8;
    uint8_t f0x43f_8;
    uint16_t f0x440_16;
    uint16_t f0x442_16;
    uint8_t f0x444_8;
    uint8_t f0x445_8;
    uint16_t f0x446_16;
    uint16_t f0x448_16;
    uint8_t f0x44a_8;
    uint8_t f0x44b_8;
    uint8_t _pad_0x44c[4];
    uint32_t f0x450_32;
    uint32_t f0x454_32;
    uint64_t f0x458_64;
    uint64_t f0x460_64;
    uint8_t _pad_0x468[2];
    uint16_t f0x46a_16;
    uint8_t _pad_0x46c[244];
    uint32_t f0x560_32;
    uint32_t f0x564_32;
    uint64_t f0x568_64;
    uint32_t f0x570_32;
    uint32_t f0x574_32;
    uint64_t f0x578_64;
    uint32_t f0x580_32;
    uint32_t f0x584_32;
    uint64_t f0x588_64;
    uint32_t f0x590_32;
    uint32_t f0x594_32;
    uint64_t f0x598_64;
    uint32_t f0x5a0_32;
    uint32_t f0x5a4_32;
    uint64_t f0x5a8_64;
    uint32_t f0x5b0_32;
    uint32_t f0x5b4_32;
    uint64_t f0x5b8_64;
    uint32_t f0x5c0_32;
    uint32_t f0x5c4_32;
    uint64_t f0x5c8_64;
    uint32_t f0x5d0_32;
    uint32_t f0x5d4_32;
    uint64_t f0x5d8_64;
    uint32_t f0x5e0_32;
    uint32_t f0x5e4_32;
    uint64_t f0x5e8_64;
    uint32_t f0x5f0_32;
    uint32_t f0x5f4_32;
    uint64_t f0x5f8_64;
    uint8_t _pad_0x600[70];
    uint16_t f0x646_16;
    uint16_t f0x648_16;
    uint16_t f0x64a_16;
    uint16_t f0x64c_16;
    uint16_t f0x64e_16;
    uint64_t f0x650_64;
    uint8_t f0x658_8;
    uint8_t f0x659_8;
    uint8_t f0x65a_8;
    uint8_t _pad_0x65b[1];
    uint8_t f0x65c_8;
    uint8_t _pad_0x65d[3];
    uint32_t f0x660_32;
    uint32_t f0x664_32;
    uint32_t f0x668_32;
    uint32_t f0x66c_32;
    uint32_t f0x670_32;
    uint32_t f0x674_32;
    uint64_t f0x678_64;
    uint64_t f0x680_64;
    uint8_t _pad_0x688[12];
    uint8_t f0x694_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dbd870_0) == 1685, "");

struct s_141dbd870_0;

extern uint8_t g_147650c50[];
extern uint16_t g_147650c58;
extern uint8_t g_147650c5f;
extern uint8_t g_147650c60[];
extern uint8_t g_147650c6f;
extern uint8_t g_147650c70[];
extern uint8_t g_147650c7f;

void sub_141dbd6e0(void);
struct s_141dbd870_0 *sub_141dbd870(struct s_141dbd870_0 *a1);

#ifdef __cplusplus
}
#endif
