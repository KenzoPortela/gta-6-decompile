#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14396e570_1 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[1];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[25];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14396e570_1) == 60, "");

struct s_14396e570_1;

int8_t sub_14396e570(float a1, struct s_14396e570_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
