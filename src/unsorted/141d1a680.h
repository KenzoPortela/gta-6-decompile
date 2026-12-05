#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d1a680_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[16];
    uint64_t f0x54_64;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[19];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1a680_0) == 120, "");

struct s_141d1a680_0;

struct s_141d1a680_0 *sub_141d1a680(struct s_141d1a680_0 *a1);

#ifdef __cplusplus
}
#endif
