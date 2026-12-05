#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be0bd0_0 s_140001440_32

struct s_144be0bd0_32 {
    uint8_t _pad_0x0[5344];
    uint32_t f0x14e0_32;
    uint8_t _pad_0x14e4[4];
    uint8_t f0x14e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be0bd0_32) == 5353, "");

struct s_140001440_32;

void sub_144be0bd0(struct s_144be0bd0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
