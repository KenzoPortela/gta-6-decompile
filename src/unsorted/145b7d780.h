#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b7d870_1 s_14052fd40_0
#define s_145b7d780_1 s_141d578c0_1
#define s_145b7d780_32 s_1411e1da0_34

struct s_145b7d780_33 {
    uint8_t _pad_0x0[568];
    union { uint32_t f0x238_32; float f0x238_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b7d780_33) == 572, "");

struct class_14619d520;
struct s_14052fd40_0;
struct s_141d578c0_1;
struct s_14052fd40_0;

void sub_145b7d870(struct class_14619d520 *a1, struct s_145b7d870_1 *a2, struct s_14052fd40_0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
