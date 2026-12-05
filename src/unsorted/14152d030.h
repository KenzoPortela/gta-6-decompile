#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14152d030_33 s_14006d0b0_0

struct s_14152d030_32 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
    uint64_t f0x648_64;
    uint8_t _pad_0x650[16];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d030_32) == 1640, "");

int32_t sub_14152d030(uint32_t a1);

#ifdef __cplusplus
}
#endif
