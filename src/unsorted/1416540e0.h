#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1416540e0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416540e0_0) == 10, "");
struct s_141654180_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[22];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[38];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t _pad_0x92[6];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654180_0) == 172, "");
struct s_141654180_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[22];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t _pad_0x62[38];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
    uint8_t _pad_0x92[6];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[15];
    uint16_t f0xa8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654180_1) == 170, "");

struct s_1416540e0_0;
struct s_141654180_0;
struct s_141654180_1;

extern uint64_t g_14a9d7b58;
extern uint8_t g_14a9d7b60[];
extern uint16_t g_14a9d7b62;

void sub_1416540e0(struct s_1416540e0_0 *a1);
struct s_141654180_0 *sub_141654180(struct s_141654180_0 *a1, struct s_141654180_1 *a2);
void *sub_1416542e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
