#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142016d90_0 s_1400016d0_33
#define s_142016d90_35 s_140070be0_32
#define s_142016d90_36 s_140070be0_33
#define s_142016d90_34 s_14001b020_1
#define s_142016d90_37 s_1400019e0_34

struct s_142016d90_33 {
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[3];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint32_t f0xb8_32;
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142016d90_33) == 192, "");
#define s_142016d90_32 class_1463e5de0

struct s_1400016d0_33;

void sub_142016d90(struct s_142016d90_0 *a1, void *a2, void *a3, float a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
