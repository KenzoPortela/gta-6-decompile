#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420abb50_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420abb50_16) == 76, "");

struct s_1420abb50_16;

struct s_1420abb50_16 *sub_1420abb50(void);

#ifdef __cplusplus
}
#endif
