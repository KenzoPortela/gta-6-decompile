#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144f28bf0_0 {
    uint8_t _pad_0x0[3124];
    uint32_t f0xc34_32;
    uint8_t _pad_0xc38[72];
    uint64_t f0xc80_64;
    uint8_t _pad_0xc88[112];
    uint16_t f0xcf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f28bf0_0) == 3322, "");

struct s_144f28bf0_0;

extern uint32_t g_14760b030;
extern uint8_t g_14760b040[];

void sub_144f28bf0(struct s_144f28bf0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
