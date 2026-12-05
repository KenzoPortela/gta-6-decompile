#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424e5910_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[68];
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[20];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[60];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e5910_0) == 216, "");

struct s_1424e5910_0;

float sub_1424e5910(struct s_1424e5910_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
