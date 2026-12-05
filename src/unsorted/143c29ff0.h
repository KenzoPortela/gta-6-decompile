#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c29ff0_32 s_140394ac0_0

struct s_143c29ff0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[233];
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c29ff0_33) == 275, "");

void sub_143c29ff0(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
