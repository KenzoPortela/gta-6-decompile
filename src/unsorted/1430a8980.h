#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430a8980_0 {
    uint8_t _pad_0x0[1936];
    union { uint32_t f0x790_32; float f0x790_f32; };
    union { uint32_t f0x794_32; float f0x794_f32; };
    union { uint32_t f0x798_32; float f0x798_f32; };
    uint8_t _pad_0x79c[4];
    union { uint32_t f0x7a0_32; float f0x7a0_f32; };
    union { uint32_t f0x7a4_32; float f0x7a4_f32; };
    union { uint32_t f0x7a8_32; float f0x7a8_f32; };
    uint8_t _pad_0x7ac[180];
    uint32_t f0x860_32;
    uint32_t f0x864_32;
    uint32_t f0x868_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430a8980_0) == 2156, "");

struct s_1430a8980_0;

uint128_t sub_1430a8980(struct s_1430a8980_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
