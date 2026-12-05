#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446abbd0_0 s_141c86e50_0

struct s_1446abbd0_1 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446abbd0_1) == 76, "");

struct s_141c86e50_0;
struct s_1446abbd0_1;

float sub_1446abbd0(struct s_1446abbd0_0 *a1, struct s_1446abbd0_1 *a2);

#ifdef __cplusplus
}
#endif
