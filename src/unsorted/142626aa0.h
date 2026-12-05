#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142626aa0_0 {
    uint8_t _pad_0x0[5144];
    uint32_t f0x1418_32;
    uint32_t f0x141c_32;
    uint8_t _pad_0x1420[2];
    uint16_t f0x1422_16;
    uint8_t _pad_0x1424[2];
    uint16_t f0x1426_16;
    uint8_t _pad_0x1428[2];
    uint16_t f0x142a_16;
    uint16_t f0x142c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142626aa0_0) == 5166, "");

struct s_142626aa0_0;

int32_t sub_142626aa0(struct s_142626aa0_0 *a1);

#ifdef __cplusplus
}
#endif
