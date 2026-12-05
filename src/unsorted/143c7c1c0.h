#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c7c1c0_0 {
    uint8_t _pad_0x0[6868];
    union { uint32_t f0x1ad4_32; float f0x1ad4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7c1c0_0) == 6872, "");

struct s_143c7c1c0_0;

float sub_143c7c1c0(struct s_143c7c1c0_0 *a1, float a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
