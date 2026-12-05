#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144487a10_32 {
    uint8_t _pad_0x0[3120];
    uint32_t f0xc30_32;
    uint16_t f0xc34_16;
    uint8_t _pad_0xc36[2];
    uint64_t f0xc38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144487a10_32) == 3136, "");

void sub_144487a10(uint32_t a1);

#ifdef __cplusplus
}
#endif
