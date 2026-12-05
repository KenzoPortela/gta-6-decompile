#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c5e0a0_0 {
    uint8_t _pad_0x0[188];
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c5e0a0_0) == 196, "");

struct s_143c5e0a0_0;

float sub_143c5e0a0(struct s_143c5e0a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
