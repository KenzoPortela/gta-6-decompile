#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fff1d0_0 s_140014c20_0

struct s_141fff1d0_32 {
    uint8_t _pad_0x0[73];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[1046];
    union { uint32_t f0x460_32; float f0x460_f32; };
    uint8_t _pad_0x464[28];
    union { uint32_t f0x480_32; float f0x480_f32; };
    uint8_t _pad_0x484[2464];
    uint8_t f0xe24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fff1d0_32) == 3621, "");

struct class_1463cdd30;

float sub_141fff1d0(struct class_1463cdd30 *a1);

#ifdef __cplusplus
}
#endif
