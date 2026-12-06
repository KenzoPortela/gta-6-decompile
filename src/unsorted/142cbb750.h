#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142cbb750_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cbb750_0) == 96, "");

struct s_142cbb750_0;

void sub_142cbb750(struct s_142cbb750_0 *a1);
void *sub_142cbbd20(void);
uint128_t sub_142cbbd60(uint128_t a1, void *a2);
void sub_142cbbd80(uint64_t a1, struct s_142cbb750_0 *a2);

#ifdef __cplusplus
}
#endif
