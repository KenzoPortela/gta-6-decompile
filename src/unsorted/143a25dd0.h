#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a25dd0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[24452];
    uint32_t f0x5fc0_32;
    uint32_t f0x5fc4_32;
    uint32_t f0x5fc8_32;
    uint8_t _pad_0x5fcc[4];
    uint64_t f0x5fd0_64;
    uint64_t f0x5fd8_64;
    uint8_t _pad_0x5fe0[8192];
    uint8_t f0x7fe0_8;
    uint8_t _pad_0x7fe1[167];
    union { uint32_t f0x8088_32; float f0x8088_f32; };
    union { uint32_t f0x808c_32; float f0x808c_f32; };
    union { uint32_t f0x8090_32; float f0x8090_f32; };
    union { uint32_t f0x8094_32; float f0x8094_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a25dd0_0) == 32920, "");

struct s_143a25dd0_0;

void sub_143a25dd0(struct s_143a25dd0_0 *a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
