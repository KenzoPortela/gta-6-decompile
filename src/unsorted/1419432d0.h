#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419432d0_32 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419432d0_32) == 144, "");
#define s_1419432d0_0 class_1464029b0

#define s_1419432d0_0 class_1464029b0
struct class_1464029b0;

uint128_t sub_1419432d0(struct s_1419432d0_0 *a1);

#ifdef __cplusplus
}
#endif
