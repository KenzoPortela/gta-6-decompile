#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142077460_32 s_1400016d0_33
#define s_142077460_0 s_1406bbfe0_0
#define s_142077460_33 s_1400065c0_32

struct s_142077460_34 {
    uint8_t _pad_0x0[624];
    union { uint32_t f0x270_32; float f0x270_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142077460_34) == 628, "");

struct s_1406bbfe0_0;

void sub_142077460(struct s_142077460_0 *a1);

#ifdef __cplusplus
}
#endif
