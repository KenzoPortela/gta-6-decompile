#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145896620_32 s_1400016d0_33

struct s_145896620_33 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145896620_33) == 24, "");
#define s_145896620_0 class_1463d6530

struct class_1463d6530;

void sub_145896620(struct class_1463d6530 *a1);

#ifdef __cplusplus
}
#endif
