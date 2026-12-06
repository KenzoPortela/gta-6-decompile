#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c04290_16 s_140188290_32
#define s_144c04290_32 s_1416cf640_32

struct s_144c04290_33 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[42];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c04290_33) == 86, "");

void sub_144c04290(uint32_t a1);

#ifdef __cplusplus
}
#endif
