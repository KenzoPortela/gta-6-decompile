#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145850ed0_33 s_1400364b0_33
#define s_145850ed0_34 s_140080650_32
#define s_145850ed0_35 s_14016a970_37

struct s_145850ed0_0 {
    uint8_t _pad_0x0[588];
    union { uint32_t f0x24c_32; float f0x24c_f32; };
    union { uint32_t f0x250_32; float f0x250_f32; };
    union { uint32_t f0x254_32; float f0x254_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145850ed0_0) == 600, "");
#define s_145850ed0_32 class_146696f80
#define s_145850ed0_2 class_146699020

struct class_14669a4c0;
struct s_145850ed0_0;

int8_t sub_145850ed0(struct s_145850ed0_0 *a1, uint8_t a2, struct class_14669a4c0 *a3);

#ifdef __cplusplus
}
#endif
