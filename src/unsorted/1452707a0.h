#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452707a0_0 s_141a276b0_0

struct s_1452707a0_1 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[52];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452707a0_1) == 92, "");

struct s_141a276b0_0;
struct s_1452707a0_1;

uint128_t sub_1452707a0(struct s_1452707a0_0 *a1, struct s_1452707a0_1 *a2);

#ifdef __cplusplus
}
#endif
