#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a06e60_0 s_1406f5e70_0

struct s_143a06e60_32 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a06e60_32) == 28, "");

struct s_1406f5e70_0;

uint128_t sub_143a06e60(struct s_143a06e60_0 *a1);

#ifdef __cplusplus
}
#endif
