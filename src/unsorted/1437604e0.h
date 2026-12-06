#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437604e0_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437604e0_16) == 88, "");

struct s_1437604e0_16;

struct s_1437604e0_16 *sub_1437604e0(void);

#ifdef __cplusplus
}
#endif
