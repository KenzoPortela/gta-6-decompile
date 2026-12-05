#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419623c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419623c0_0) == 65, "");

struct s_1419623c0_0;

void sub_1419623b0(uint64_t a1, struct s_1419623c0_0 *a2);
struct s_1419623c0_0 *sub_1419623c0(struct s_1419623c0_0 *a1);

#ifdef __cplusplus
}
#endif
