#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144913cd0_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[8];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144913cd0_32) == 145, "");

struct class_14669cd90;


#ifdef __cplusplus
}
#endif
