#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142c1e720_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[2];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c1e720_0) == 120, "");
struct s_142c1e860_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c1e860_0) == 99, "");

struct class_14659e650;
struct s_142c1e720_0;
struct s_142c1e860_0;

extern uint64_t g_1469e7968;
extern uint64_t g_1469e7ab8;

void sub_142c1e720(struct s_142c1e720_0 *a1);
struct class_14659e650 *sub_142c1e7f0(void);
struct class_14659e650 *sub_142c1e800(void);
struct s_142c1e860_0 *sub_142c1e810(void);
void sub_142c1e840(uint64_t a1, struct s_142c1e860_0 *a2);
void sub_142c1e850(uint64_t a1, struct s_142c1e720_0 *a2);
struct s_142c1e860_0 *sub_142c1e860(struct s_142c1e860_0 *a1);

#ifdef __cplusplus
}
#endif
