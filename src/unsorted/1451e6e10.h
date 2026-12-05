#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1451e6e10_32 {
    uint8_t _pad_0x0[976];
    union { uint32_t f0x3d0_32; float f0x3d0_f32; };
    uint32_t f0x3d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451e6e10_32) == 984, "");

void sub_1451e6e10(void);

#ifdef __cplusplus
}
#endif
