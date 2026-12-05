#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a7d590_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7d590_0) == 49, "");

struct s_145a7d590_0;

int32_t sub_145a7d590(struct s_145a7d590_0 *a1);

#ifdef __cplusplus
}
#endif
