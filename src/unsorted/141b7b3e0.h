#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b7b3e0_33 s_140830720_0
#define s_141b7b3e0_32 s_14000a5e0_32
#define s_141b7b3e0_34 s_140077fc0_33
#define s_141b7b4f0_32 s_14006d460_32

struct s_141b7b3e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[10];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7b3e0_0) == 32, "");

struct s_141b7b3e0_0;

void sub_141b7b3e0(struct s_141b7b3e0_0 *a1, uint128_t a2);
void *sub_141b7b4f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
