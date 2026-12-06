#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412d8790_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[216];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[24];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[7];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412d8790_0) == 296, "");

struct s_1412d8790_0;

uint64_t sub_1412d8790(struct s_1412d8790_0 *a1);

#ifdef __cplusplus
}
#endif
