#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450bc1b0_1 s_1400016d0_33

struct s_14420f0a0_0 {
    uint8_t _pad_0x0[2706];
    uint8_t f0xa92_8;
    uint8_t _pad_0xa93[317];
    union { uint32_t f0xbd0_32; float f0xbd0_f32; };
    union { uint32_t f0xbd4_32; float f0xbd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14420f0a0_0) == 3032, "");

struct s_14420f0a0_0;
struct s_1400016d0_33;

void sub_14420f0a0(struct s_14420f0a0_0 *a1, struct s_1450bc1b0_1 *a2, struct s_1450bc1b0_1 *a3, float a4);

#ifdef __cplusplus
}
#endif
