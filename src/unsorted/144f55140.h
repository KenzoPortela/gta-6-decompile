#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f55250_0 s_143336c20_0

struct s_144f55140_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f55140_0) == 108, "");

struct s_144f55140_0;
struct s_143336c20_0;

int32_t sub_144f55140(struct s_144f55140_0 *a1, uint32_t a2);
struct s_144f55250_0 *sub_144f55250(struct s_144f55250_0 *a1);

#ifdef __cplusplus
}
#endif
