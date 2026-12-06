#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142cc9670_32 s_1400016d0_33

struct s_142cc9670_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc9670_0) == 20, "");

struct s_142cc9670_0;

uint64_t sub_142cc9670(struct s_142cc9670_0 *a1);

#ifdef __cplusplus
}
#endif
