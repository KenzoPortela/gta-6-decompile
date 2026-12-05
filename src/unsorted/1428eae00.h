#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1428eae00_0 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[28];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428eae00_0) == 40, "");

struct s_1428eae00_0;

float sub_1428eae00(struct s_1428eae00_0 *a1, float a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
