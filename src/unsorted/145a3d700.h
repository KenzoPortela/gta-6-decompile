#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a3d700_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[19];
    uint64_t f0x1c_64;
    uint16_t f0x24_16;
    uint8_t _pad_0x26[2];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
    uint16_t f0x68_16;
    uint8_t f0x6a_8;
    uint8_t _pad_0x6b[1];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3d700_0) == 112, "");

struct s_145a3d700_0;

struct s_145a3d700_0 *sub_145a3d700(struct s_145a3d700_0 *a1);

#ifdef __cplusplus
}
#endif
