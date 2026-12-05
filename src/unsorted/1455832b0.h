#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455832b0_32 s_1400016d0_33
#define s_1455832b0_34 s_140013e80_0
#define s_1455832b0_0 s_140047ce0_0
#define s_1455832b0_33 s_14061c510_32
#define s_1455832b0_36 s_14061c510_35
#define s_1455832b0_38 s_1400065c0_32

struct s_1455832b0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455832b0_37) == 20, "");
#define s_1455832b0_35 class_1463e5de0

struct s_140047ce0_0;

extern uint64_t g_149e48820;

int32_t sub_1455832b0(struct s_1455832b0_0 *a1);

#ifdef __cplusplus
}
#endif
