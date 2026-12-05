#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bc61a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[32];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[32];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[160];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[120];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[1276];
    uint64_t f0x6a8_64;
    uint8_t _pad_0x6b0[16];
    uint64_t f0x6c0_64;
    uint32_t f0x6c8_32;
    uint64_t f0x6cc_64;
    uint8_t _pad_0x6d4[16];
    uint64_t f0x6e4_64;
    uint32_t f0x6ec_32;
    uint64_t f0x6f0_64;
    uint8_t _pad_0x6f8[16];
    uint64_t f0x708_64;
    uint32_t f0x710_32;
    uint64_t f0x714_64;
    uint8_t _pad_0x71c[16];
    uint64_t f0x72c_64;
    uint32_t f0x734_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bc61a0_0) == 1848, "");
struct s_145bc62a0_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[44];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[20];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[32];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[12];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[20];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[32];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[44];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[12];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[20];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[32];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[44];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[12];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[4];
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bc62a0_0) == 512, "");

struct s_145bc61a0_0;
struct s_145bc62a0_0;

extern uint8_t g_1476b2ef0[];
extern uint8_t g_1476b36c0;
extern uint8_t g_1476b3750;
extern uint8_t g_1476b37e0;
extern uint32_t g_1476b37f0;
extern v128_t g_1476b3838;
extern uint8_t g_1476b3890[];
extern uint64_t g_1476b38b0;
extern v128_t g_1476b38b8;
extern uint64_t g_1476b38c8;
extern uint64_t g_1476b38d0;
extern v128_t g_1476b38d8;
extern uint64_t g_1476b38e8;
extern v256_t g_1476b38f0;
extern v256_t g_1476b3900;

void sub_145bc60c0(void);
struct s_145bc61a0_0 *sub_145bc61a0(struct s_145bc61a0_0 *a1);
struct s_145bc62a0_0 *sub_145bc62a0(struct s_145bc62a0_0 *a1);

#ifdef __cplusplus
}
#endif
