#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14476d8f0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14476d8f0_0) == 8, "");

struct s_14476d8f0_0;

float sub_14476d8f0(struct s_14476d8f0_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
