#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b1a9e0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t _pad_0x7[1];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint64_t f0x1c_64;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[19];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[19];
    uint32_t f0x4c_32;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    uint64_t f0x54_64;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[19];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t f0xba_8;
    uint8_t _pad_0xbb[1];
    uint64_t f0xbc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b1a9e0_0) == 196, "");

struct s_145b1a9e0_0;

struct s_145b1a9e0_0 *sub_145b1a9e0(struct s_145b1a9e0_0 *a1);

#ifdef __cplusplus
}
#endif
