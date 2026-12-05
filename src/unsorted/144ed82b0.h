#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed82b0_35 s_1400016d0_33
#define s_144ed82b0_38 s_14002cd70_0
#define s_144ed82b0_0 s_140072ed0_0
#define s_144ed82b0_32 s_140072ed0_32
#define s_144ed82b0_33 s_14051ae40_33
#define s_144ed82b0_34 s_140001440_34
#define s_144ed82b0_36 s_1400776a0_33
#define s_144ed82b0_39 s_1403d9640_32
#define s_144ed82b0_40 s_140001440_34

struct s_144ed82b0_41 {
    uint8_t _pad_0x0[10884];
    union { uint32_t f0x2a84_32; float f0x2a84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed82b0_41) == 10888, "");
#define s_144ed82b0_37 class_1463e5de0

struct s_140072ed0_0;

void sub_144ed82b0(struct s_144ed82b0_0 *a1);

#ifdef __cplusplus
}
#endif
