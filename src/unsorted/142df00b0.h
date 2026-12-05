#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142df00b0_0 {
    uint8_t _pad_0x0[912];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
    uint8_t _pad_0x39c[8];
    uint8_t f0x3a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142df00b0_0) == 933, "");

struct s_142df00b0_0;

float sub_142df00b0(struct s_142df00b0_0 *a1);

#ifdef __cplusplus
}
#endif
