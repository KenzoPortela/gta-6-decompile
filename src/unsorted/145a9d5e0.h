#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a9d5e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[51];
    uint64_t f0x34_64;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
    uint8_t f0x5e_8;
    uint8_t _pad_0x5f[1];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t _pad_0x75[27];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a9d5e0_0) == 152, "");

struct s_145a9d5e0_0;

extern const v256_t g_146166e20;

struct s_145a9d5e0_0 *sub_145a9d5e0(struct s_145a9d5e0_0 *a1);

#ifdef __cplusplus
}
#endif
