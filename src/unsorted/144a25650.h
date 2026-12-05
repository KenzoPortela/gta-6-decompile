#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144a25650_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[24];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[24];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a25650_0) == 144, "");

struct s_144a25650_0;

uint128_t sub_144a25650(struct s_144a25650_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
