#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144200b40_32 {
    uint8_t _pad_0x0[2672];
    union { uint32_t f0xa70_32; float f0xa70_f32; };
    union { uint32_t f0xa74_32; float f0xa74_f32; };
    uint8_t _pad_0xa78[140];
    uint8_t f0xb04_8;
    uint8_t _pad_0xb05[4379];
    union { uint32_t f0x1c20_32; float f0x1c20_f32; };
    union { uint32_t f0x1c24_32; float f0x1c24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144200b40_32) == 7208, "");
#define s_1442014f0_0 class_1465b8c00
#define s_144200b40_0 class_1465c0a50
#define s_1442012a0_0 class_1465c0a50

struct class_1465c0a50;
#define s_1442014f0_0 class_1465b8c00
struct class_1465b8c00;

float sub_1442014f0(struct s_1442014f0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
