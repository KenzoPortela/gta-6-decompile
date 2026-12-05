#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14411e300_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411e300_32) == 168, "");
struct s_14411e300_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14411e300_33) == 64, "");

void sub_14411e300(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
