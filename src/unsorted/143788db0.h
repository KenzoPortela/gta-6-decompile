#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143788db0_2 s_1400f9050_37

struct s_143788db0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[40];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143788db0_32) == 116, "");

struct s_1400f9050_37;

void sub_143788db0(void *a1, void *a2, struct s_143788db0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
