#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145478360_32 s_140001440_34
#define s_145478360_33 s_140001440_34

struct s_145478360_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[108];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145478360_0) == 137, "");

struct s_145478360_0;

void sub_145478360(struct s_145478360_0 *a1, uint128_t a2);
int8_t sub_145478a00(uint32_t a1);
float sub_145478a10(void);

#ifdef __cplusplus
}
#endif
