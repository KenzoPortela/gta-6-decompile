#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413539f0_0 s_140aa12f0_0

struct s_1413539f0_32 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413539f0_32) == 16, "");

struct s_140aa12f0_0;

float sub_1413539f0(struct s_1413539f0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
