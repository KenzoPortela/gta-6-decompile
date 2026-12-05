#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143a7dd30_32 {
    uint8_t _pad_0x0[228];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[152];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7dd30_32) == 388, "");

int8_t sub_143a7dd30(uint64_t a1, uint64_t a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
