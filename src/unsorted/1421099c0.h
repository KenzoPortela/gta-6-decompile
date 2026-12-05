#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421099c0_32 s_1400016d0_33
#define s_1421099c0_34 s_140080650_33
#define s_1421099c0_35 s_140001440_34
#define s_1421099c0_36 s_140050480_35

struct s_1421099c0_33 {
    uint8_t _pad_0x0[7336];
    uint64_t f0x1ca8_64;
    uint32_t f0x1cb0_32;
    union { uint32_t f0x1cb4_32; float f0x1cb4_f32; };
    union { uint32_t f0x1cb8_32; float f0x1cb8_f32; };
    uint32_t f0x1cbc_32;
    uint32_t f0x1cc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421099c0_33) == 7364, "");
#define s_1421099c0_0 class_14665a4f0

struct class_14665a4f0;

void sub_1421099c0(struct class_14665a4f0 *a1);

#ifdef __cplusplus
}
#endif
