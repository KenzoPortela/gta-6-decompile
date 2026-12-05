#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144042860_33 s_1400b2cf0_36

struct s_144042860_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[856];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144042860_32) == 876, "");

int8_t sub_144042860(uint8_t a1);

#ifdef __cplusplus
}
#endif
