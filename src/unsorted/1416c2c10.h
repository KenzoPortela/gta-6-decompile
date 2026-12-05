#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416c3170_0 s_1416c2c10_0
#define s_1416c30c0_0 s_140003fc0_0

struct s_1416c2c10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[104];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c2c10_0) == 312, "");

struct s_1416c2c10_0;
struct s_140003fc0_0;
struct s_1416c2c10_0;

void sub_1416c2c10(struct s_1416c2c10_0 *a1);
void sub_1416c30c0(struct s_1416c30c0_0 *a1);
void sub_1416c3170(struct s_1416c3170_0 *a1);

#ifdef __cplusplus
}
#endif
