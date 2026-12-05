#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141286820_32 s_140080b90_33
#define s_141286820_34 s_1402c8600_2

struct s_141286820_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141286820_33) == 24, "");
#define s_141286820_0 class_14651f720

#define s_141286820_0 class_14651f720
struct class_14651f720;

void sub_141286820(struct s_141286820_0 *a1, uint32_t a2, int32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
