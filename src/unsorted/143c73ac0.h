#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c73ac0_32 s_1400e7bc0_33

struct s_143c73ac0_33 {
    uint8_t _pad_0x0[4497];
    uint32_t f0x1191_32;
    uint8_t _pad_0x1195[5];
    uint8_t f0x119a_8;
    uint8_t _pad_0x119b[309];
    union { uint32_t f0x12d0_32; float f0x12d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c73ac0_33) == 4820, "");

int8_t sub_143c73ac0(uint32_t a1);

#ifdef __cplusplus
}
#endif
