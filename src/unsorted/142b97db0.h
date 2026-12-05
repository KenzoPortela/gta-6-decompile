#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b97db0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[64];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[1];
    uint8_t f0xaa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b97db0_32) == 171, "");

int8_t sub_142b97db0(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
