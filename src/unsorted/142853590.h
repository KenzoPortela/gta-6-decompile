#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142853590_32 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint8_t f0x190_8;
    uint8_t f0x191_8;
    uint8_t _pad_0x192[2];
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142853590_32) == 408, "");

void sub_142853590(uint32_t a1);

#ifdef __cplusplus
}
#endif
