#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a1a0e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[32];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[31];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[132];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[12];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[60];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[16];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[56];
    uint64_t f0x200_64;
    uint8_t _pad_0x208[24];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a1a0e0_0) == 552, "");

struct s_141a1a0e0_0;

void sub_141a1a0e0(struct s_141a1a0e0_0 *a1);

#ifdef __cplusplus
}
#endif
