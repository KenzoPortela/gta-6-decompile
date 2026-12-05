#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414da6e0_1 s_1414da6e0_0

struct s_1414da6e0_0 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[4];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414da6e0_0) == 136, "");

struct s_1414da6e0_0;
struct s_1414da6e0_0;

uint64_t sub_1414da6e0(struct s_1414da6e0_0 *a1, struct s_1414da6e0_1 *a2);

#ifdef __cplusplus
}
#endif
