#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b07240_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[2];
    uint16_t f0x82_16;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[2];
    uint16_t f0x92_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b07240_0) == 148, "");

struct s_145b07240_0;

void sub_145b07240(struct s_145b07240_0 *a1);

#ifdef __cplusplus
}
#endif
