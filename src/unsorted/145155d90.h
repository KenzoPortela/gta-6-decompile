#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145155d90_0 {
    uint8_t _pad_0x0[2288];
    union { uint32_t f0x8f0_32; float f0x8f0_f32; };
    union { uint32_t f0x8f4_32; float f0x8f4_f32; };
    union { uint32_t f0x8f8_32; float f0x8f8_f32; };
    union { uint32_t f0x8fc_32; float f0x8fc_f32; };
    union { uint32_t f0x900_32; float f0x900_f32; };
    union { uint32_t f0x904_32; float f0x904_f32; };
    union { uint32_t f0x908_32; float f0x908_f32; };
    union { uint32_t f0x90c_32; float f0x90c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145155d90_0) == 2320, "");

struct s_145155d90_0;

float sub_145155d90(struct s_145155d90_0 *a1);

#ifdef __cplusplus
}
#endif
