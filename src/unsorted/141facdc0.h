#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141facdc0_1 s_14026b140_0

struct s_141facdc0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[96];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[4];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141facdc0_0) == 149, "");

struct s_141facdc0_0;
struct s_14026b140_0;

int8_t sub_141facdc0(struct s_141facdc0_0 *a1, struct s_141facdc0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
