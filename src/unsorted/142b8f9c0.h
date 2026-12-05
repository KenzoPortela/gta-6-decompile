#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b8f9c0_0 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[74];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b8f9c0_0) == 88, "");

struct s_142b8f9c0_0;

void sub_142b8f9c0(struct s_142b8f9c0_0 *a1, uint8_t a2, float a3);

#ifdef __cplusplus
}
#endif
