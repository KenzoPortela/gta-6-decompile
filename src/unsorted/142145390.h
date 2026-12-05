#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142145390_0 s_140001440_32

struct s_142145390_32 {
    uint8_t _pad_0x0[928];
    union { uint32_t f0x3a0_32; float f0x3a0_f32; };
    uint8_t _pad_0x3a4[8];
    union { uint32_t f0x3ac_32; float f0x3ac_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142145390_32) == 944, "");

struct s_140001440_32;

float sub_142145390(struct s_142145390_0 *a1);

#ifdef __cplusplus
}
#endif
