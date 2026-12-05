#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144c9df20_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[80];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9df20_0) == 180, "");

struct s_144c9df20_0;

void sub_144c9df20(struct s_144c9df20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
