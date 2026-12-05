#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141fbc5c0_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[1];
    uint16_t f0x3e_16;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbc5c0_0) == 76, "");

struct s_141fbc5c0_0;

struct s_141fbc5c0_0 *sub_141fbc5c0(struct s_141fbc5c0_0 *a1);

#ifdef __cplusplus
}
#endif
