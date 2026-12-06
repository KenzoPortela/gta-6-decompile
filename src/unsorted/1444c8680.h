#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444c8680_33 s_140450a80_32

struct s_1444c8680_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c8680_0) == 20, "");
struct s_1444c8680_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444c8680_32) == 68, "");

struct s_1444c8680_0;

uint64_t sub_1444c8680(struct s_1444c8680_0 *a1);

#ifdef __cplusplus
}
#endif
