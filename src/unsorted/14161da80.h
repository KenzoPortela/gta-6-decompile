#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14161da80_1 {
    uint8_t _pad_0x0[193];
    uint8_t f0xc1_8;
    uint8_t _pad_0xc2[1198];
    union { uint32_t f0x570_32; float f0x570_f32; };
    union { uint32_t f0x574_32; float f0x574_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161da80_1) == 1400, "");

struct s_14161da80_1;

void class_146335be0__vf5(uint64_t a1, struct s_14161da80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
