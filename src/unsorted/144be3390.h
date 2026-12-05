#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b61240_0 s_1400016d0_33

struct s_144be3390_32 {
    uint8_t _pad_0x0[2844];
    union { uint32_t f0xb1c_32; float f0xb1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be3390_32) == 2848, "");

struct s_1400016d0_33;

void sub_144be3390(struct s_141b61240_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
