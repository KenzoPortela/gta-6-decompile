#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e651f0_0 s_14000a040_0
#define s_142e652a0_33 s_142e652a0_32

struct s_142e652a0_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[32];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[45064];
    uint64_t f0xb198_64;
    uint8_t _pad_0xb1a0[131072];
    uint64_t f0x2b1a0_64;
    uint64_t f0x2b1a8_64;
    uint64_t f0x2b1b0_64;
    uint64_t f0x2b1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e652a0_0) == 176576, "");
struct s_142e652a0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e652a0_32) == 88, "");
struct s_142e65630_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[24];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[45144];
    uint64_t f0xb190_64;
    uint8_t _pad_0xb198[598424];
    uint64_t f0x9d330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e65630_0) == 643896, "");
struct s_142e658b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e658b0_0) == 120, "");
struct s_142e65950_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[71];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e65950_0) == 112, "");

struct s_14000a040_0;
struct s_142e652a0_0;
struct s_142e65630_0;
struct s_142e658b0_0;
struct s_142e65950_0;

extern v256_t g_147c821e0;
extern uint8_t g_147c82216[];

void sub_142e651f0(struct s_142e651f0_0 *a1);
uint128_t sub_142e65270(void);
void sub_142e652a0(struct s_142e652a0_0 *a1);
void sub_142e65630(struct s_142e65630_0 *a1);
void sub_142e658b0(struct s_142e658b0_0 *a1);
void sub_142e65950(struct s_142e65950_0 *a1);

#ifdef __cplusplus
}
#endif
