#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be9e20_0 s_140001440_32

struct s_144be9e20_32 {
    uint8_t _pad_0x0[3248];
    union { uint32_t f0xcb0_32; float f0xcb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be9e20_32) == 3252, "");

struct s_140001440_32;

void sub_144be9e20(struct s_144be9e20_0 *a1);

#ifdef __cplusplus
}
#endif
