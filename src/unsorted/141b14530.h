#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b14530_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[11];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[28];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[5];
    uint8_t f0x79_8;
    uint8_t _pad_0x7a[1];
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b14530_0) == 124, "");

struct s_141b14530_0;

void sub_141b14530(struct s_141b14530_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
