#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440e43e0_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[44];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[20];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440e43e0_0) == 82, "");

struct s_1440e43e0_0;

extern uint32_t g_149aa33c4;

int8_t sub_1440e43e0(struct s_1440e43e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
