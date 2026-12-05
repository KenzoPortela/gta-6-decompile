#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457e11f0_0 s_1400016d0_33

struct s_1457e11f0_32 {
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[283];
    uint8_t f0x340_8;
    uint8_t _pad_0x341[271];
    union { uint32_t f0x450_32; float f0x450_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457e11f0_32) == 1108, "");

struct s_1400016d0_33;

void sub_1457e11f0(struct s_1457e11f0_0 *a1);

#ifdef __cplusplus
}
#endif
