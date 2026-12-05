#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144be2660_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[17];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be2660_32) == 26, "");

uint64_t sub_144be2660(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
