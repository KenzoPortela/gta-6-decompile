#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142bebe50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bebe50_0) == 76, "");
struct s_142bebe50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[60];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[2];
    uint16_t f0x72_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bebe50_32) == 116, "");
struct s_142bebe50_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[148];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bebe50_33) == 200, "");

struct s_142bebe50_0;

void sub_142bebe50(struct s_142bebe50_0 *a1);

#ifdef __cplusplus
}
#endif
