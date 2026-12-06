#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424a05a0_32 s_14100d2c0_32

struct s_1424a05a0_0 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[2];
    uint16_t f0x102_16;
    uint8_t _pad_0x104[4];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[32];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a05a0_0) == 376, "");
struct s_1424a0830_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a0830_0) == 128, "");

struct class_14659e650;
struct s_1424a05a0_0;
struct s_1424a0830_0;
struct s_145badb30_0;

extern uint64_t g_1468a46b8;
extern uint64_t g_1468a4778;

void sub_1424a0590(uint64_t a1, struct s_1424a05a0_0 *a2);
void sub_1424a05a0(struct s_1424a05a0_0 *a1);
void sub_1424a0830(struct s_1424a0830_0 *a1);
struct class_14659e650 *sub_1424a08d0(void);
struct class_14659e650 *sub_1424a08e0(void);
struct s_145badb30_0 *sub_1424a08f0(void);
void sub_1424a0920(uint64_t a1, struct s_145badb30_0 *a2);
void sub_1424a0930(uint64_t a1, struct s_1424a0830_0 *a2);

#ifdef __cplusplus
}
#endif
