#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1454f1de0_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[16];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f1de0_3) == 32, "");

struct s_1454f1de0_3;

int8_t sub_1454f1de0(void *a1, void *a2, void *a3, struct s_1454f1de0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
