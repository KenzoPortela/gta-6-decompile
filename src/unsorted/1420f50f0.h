#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420f50f0_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[256];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[8];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[16];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[28];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[3732];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420f50f0_32) == 4224, "");

int8_t sub_1420f50f0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
