#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144483770_0 s_1400f8e20_33

struct s_144483770_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144483770_32) == 106, "");

struct s_1400f8e20_33;

void sub_144483770(struct s_144483770_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
