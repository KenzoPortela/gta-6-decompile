#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ec72f0_0 s_14026f7a0_0
#define s_144ec72f0_16 s_14026f7a0_33

struct s_144ec72f0_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[668];
    uint64_t f0x2a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ec72f0_32) == 688, "");

struct s_14026f7a0_0;

void sub_144ec72f0(struct s_144ec72f0_0 *a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
