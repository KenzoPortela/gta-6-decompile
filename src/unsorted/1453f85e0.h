#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453f85e0_1 s_14084e5b0_1

struct s_1453f85e0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[11];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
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
    uint8_t _pad_0x40[332];
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
    uint8_t _pad_0x198[56];
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453f85e0_0) == 468, "");

struct s_1453f85e0_0;
struct s_14084e5b0_1;

void sub_1453f85e0(struct s_1453f85e0_0 *a1, struct s_1453f85e0_1 *a2);

#ifdef __cplusplus
}
#endif
