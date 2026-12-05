#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff1940_32 s_1400016d0_33
#define s_141ff1940_0 s_1401f16c0_32
#define s_141ff1940_33 s_141a3a160_34

struct s_141ff1940_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff1940_34) == 65, "");

struct class_1463c0050;

void sub_141ff1940(struct class_1463c0050 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
