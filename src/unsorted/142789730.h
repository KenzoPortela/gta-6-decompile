#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142789730_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[4];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[44];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t _pad_0x85[19];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
    uint8_t _pad_0xad[19];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142789730_0) == 213, "");

struct s_142789730_0;

struct s_142789730_0 *sub_142789730(struct s_142789730_0 *a1);

#ifdef __cplusplus
}
#endif
