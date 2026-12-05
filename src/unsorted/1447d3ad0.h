#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447d3ad0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[26];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[44];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[12];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447d3ad0_0) == 96, "");

struct s_1447d3ad0_0;

float sub_1447d3ad0(struct s_1447d3ad0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
