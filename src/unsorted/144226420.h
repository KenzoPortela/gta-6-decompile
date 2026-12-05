#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144226420_0 {
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[8];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[8];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144226420_0) == 233, "");

struct s_144226420_0;

float sub_144226420(struct s_144226420_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
