#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a20520_32 s_140007f90_1

struct s_143a20520_0 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[88];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[112];
    uint8_t f0x110_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a20520_0) == 273, "");
struct s_143a20520_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a20520_1) == 48, "");

struct s_143a20520_0;
struct s_143a20520_1;

extern uint32_t g_14abb3348;

int8_t sub_143a20520(struct s_143a20520_0 *a1, struct s_143a20520_1 *a2);

#ifdef __cplusplus
}
#endif
