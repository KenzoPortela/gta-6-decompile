#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a2a3e0_2 s_1400016d0_33
#define s_144a2a3e0_32 s_143b3c010_33

struct s_144a2a3e0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a2a3e0_0) == 56, "");

struct s_144a2a3e0_0;
struct s_1400016d0_33;

void sub_144a2a3e0(struct s_144a2a3e0_0 *a1, uint8_t a2, struct s_144a2a3e0_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
