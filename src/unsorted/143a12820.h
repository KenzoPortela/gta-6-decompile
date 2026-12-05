#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a12820_32 s_1400016d0_33
#define s_143a12820_33 s_14035ca10_32
#define s_143a12820_0 s_141761e50_2
#define s_143a12820_35 s_141761e50_34
#define s_143a12820_34 s_14016a190_32

struct s_143a12820_36 {
    uint8_t _pad_0x0[468];
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a12820_36) == 476, "");

struct s_141761e50_2;

void sub_143a12820(struct s_143a12820_0 *a1);

#ifdef __cplusplus
}
#endif
