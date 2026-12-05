#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f02910_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[35];
    uint8_t f0x67_8;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f02910_0) == 133, "");

struct s_145f02910_0;

struct s_145f02910_0 *sub_145f02910(struct s_145f02910_0 *a1);

#ifdef __cplusplus
}
#endif
