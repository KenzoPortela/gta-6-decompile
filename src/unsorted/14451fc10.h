#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14451fc10_32 {
    uint8_t _pad_0x0[48800];
    union { uint32_t f0xbea0_32; float f0xbea0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451fc10_32) == 48804, "");

int8_t sub_14451fc10(float a1);

#ifdef __cplusplus
}
#endif
