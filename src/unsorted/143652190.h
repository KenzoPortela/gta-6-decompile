#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436521d0_32 s_140003fc0_0
#define s_1436521d0_33 s_140003fc0_0
#define s_1436521d0_34 s_140003fc0_0
#define s_1436521d0_35 s_140003fc0_0
#define s_1436521d0_36 s_140003fc0_0

struct s_1436521d0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[8];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436521d0_0) == 440, "");
struct s_143652c20_0 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143652c20_0) == 344, "");
struct s_143652c20_32 {
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64;
    uint8_t _pad_0x590[2];
    uint16_t f0x592_16;
    uint8_t _pad_0x594[108];
    uint64_t f0x600_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143652c20_32) == 1544, "");

struct s_1436521d0_0;
struct s_143652c20_0;

void sub_143652190(void);
void sub_1436521d0(struct s_1436521d0_0 *a1);
void sub_143652c20(struct s_143652c20_0 *a1);

#ifdef __cplusplus
}
#endif
