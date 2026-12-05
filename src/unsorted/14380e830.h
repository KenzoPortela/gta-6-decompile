#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380e830_0 s_1402cbb80_0

struct s_14380e830_1 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[32];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380e830_1) == 161, "");

struct s_1402cbb80_0;
struct s_14380e830_1;

float sub_14380e830(struct s_14380e830_0 *a1, struct s_14380e830_1 *a2);

#ifdef __cplusplus
}
#endif
