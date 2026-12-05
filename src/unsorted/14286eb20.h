#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14286eb20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[25];
    uint64_t f0x4d_64;
    uint8_t _pad_0x55[27];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[21];
    uint64_t f0x8d_64;
    uint8_t _pad_0x95[27];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[72];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[15];
    uint32_t f0x120_32;
    uint64_t f0x124_64;
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286eb20_0) == 304, "");

struct s_14286eb20_0;

struct s_14286eb20_0 *sub_14286eb20(struct s_14286eb20_0 *a1);

#ifdef __cplusplus
}
#endif
