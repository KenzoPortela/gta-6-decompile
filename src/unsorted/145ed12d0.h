#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ed12d0_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[3];
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint16_t f0x6c_16;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ed12d0_0) == 140, "");

struct s_145ed12d0_0;

struct s_145ed12d0_0 *sub_145ed12d0(struct s_145ed12d0_0 *a1);

#ifdef __cplusplus
}
#endif
