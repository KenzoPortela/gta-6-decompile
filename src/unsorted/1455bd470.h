#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bd470_0 {
    uint8_t _pad_0x0[88];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bd470_0) == 108, "");

struct s_1455bd470_0;

float sub_1455bd470(struct s_1455bd470_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
