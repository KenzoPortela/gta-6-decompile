#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428530b0_1 s_140003fc0_0

struct s_142852d90_32 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint8_t _pad_0x158[52];
    uint32_t f0x18c_32;
    uint8_t f0x190_8;
    uint8_t f0x191_8;
    uint8_t _pad_0x192[2];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142852d90_32) == 408, "");
struct s_1428530b0_0 {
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
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428530b0_0) == 148, "");
#define s_142852d90_0 class_1462fbce0

struct class_1462fbce0;
struct s_1428530b0_0;
struct s_140003fc0_0;

void sub_1428530b0(struct s_1428530b0_0 *a1, struct s_1428530b0_1 *a2);

#ifdef __cplusplus
}
#endif
