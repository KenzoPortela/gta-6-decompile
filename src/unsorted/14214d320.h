#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14214d320_33 s_14016d0c0_32
#define s_14214d320_32 s_14016d2d0_32

struct s_14214d320_1 {
    uint8_t _pad_0x0[924];
    uint32_t f0x39c_32;
    uint32_t f0x3a0_32;
    union { uint32_t f0x3a4_32; float f0x3a4_f32; };
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    union { uint32_t f0x3ac_32; float f0x3ac_f32; };
    union { uint32_t f0x3b0_32; float f0x3b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14214d320_1) == 948, "");
#define s_14214d320_0 class_146721410

struct class_146721410;
struct s_14214d320_1;

uint64_t sub_14214d320(struct class_146721410 *a1, struct s_14214d320_1 *a2);

#ifdef __cplusplus
}
#endif
