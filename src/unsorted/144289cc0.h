#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144289cc0_32 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[2];
    uint16_t f0xc2_16;
    uint8_t f0xc4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144289cc0_32) == 197, "");

void sub_144289cc0(void);

#ifdef __cplusplus
}
#endif
