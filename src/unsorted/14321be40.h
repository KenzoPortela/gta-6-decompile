#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321be40_0 s_143211f80_0
#define s_143211f80_0 s_1400fb5b0_0

struct s_14321be40_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321be40_2) == 49, "");
struct s_14321be40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321be40_32) == 72, "");
struct s_14321be40_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321be40_33) == 72, "");

struct s_1400fb5b0_0;
struct s_14321be40_2;

uint64_t sub_14321be40(struct s_14321be40_0 *a1, void *a2, struct s_14321be40_2 *a3);

#ifdef __cplusplus
}
#endif
