#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c02d20_32 s_144c02d20_16

struct s_144c02d20_16 {
    uint8_t _pad_0x0[1618];
    uint8_t f0x652_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c02d20_16) == 1619, "");

void sub_144c02d20(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
