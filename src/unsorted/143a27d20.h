#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a27d20_0 s_141a2d710_0

struct s_143a27d20_1 {
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[28];
    uint32_t f0x1e4_32;
    uint8_t _pad_0x1e8[28];
    uint32_t f0x204_32;
    uint8_t _pad_0x208[28];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[28];
    uint32_t f0x244_32;
    uint8_t _pad_0x248[28];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[28];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[28];
    uint32_t f0x2a4_32;
    uint8_t _pad_0x2a8[28];
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[28];
    uint32_t f0x2e4_32;
    uint8_t _pad_0x2e8[412];
    uint32_t f0x484_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a27d20_1) == 1160, "");

struct s_141a2d710_0;
struct s_143a27d20_1;

void sub_143a27d20(struct s_143a27d20_0 *a1, struct s_143a27d20_1 *a2);

#ifdef __cplusplus
}
#endif
