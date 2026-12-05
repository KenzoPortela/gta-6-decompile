#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450cb2a0_0 s_1410ac500_33

struct s_1450cb2c0_0 {
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450cb2c0_0) == 184, "");

struct s_1410ac500_33;
struct s_1450cb2c0_0;

float sub_1450cb2a0(struct s_1450cb2a0_0 *a1, uint128_t a2);
float sub_1450cb2c0(struct s_1450cb2c0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
