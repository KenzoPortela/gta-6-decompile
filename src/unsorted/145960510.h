#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145960510_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145960510_0) == 56, "");

struct s_145960510_0;

struct s_145960510_0 *sub_145960510(struct s_145960510_0 *a1);

#ifdef __cplusplus
}
#endif
