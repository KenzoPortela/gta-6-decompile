#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142028800_2 s_140001440_32

struct s_142028800_0 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[12];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[212];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[1];
    uint8_t f0x11a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142028800_0) == 283, "");

struct s_142028800_0;
struct s_140001440_32;

int8_t sub_142028800(struct s_142028800_0 *a1, uint32_t a2, struct s_142028800_2 *a3);

#ifdef __cplusplus
}
#endif
