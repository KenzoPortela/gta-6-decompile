#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1459b03a0_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459b03a0_0) == 148, "");

struct s_1459b03a0_0;

void sub_1459b03a0(struct s_1459b03a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
