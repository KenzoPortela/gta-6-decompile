#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144dc99d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dc99d0_0) == 64, "");

struct s_144dc99d0_0;

float sub_144dc99d0(struct s_144dc99d0_0 *a1, int32_t a2, void *a3, int32_t a4);

#ifdef __cplusplus
}
#endif
