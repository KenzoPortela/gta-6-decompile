#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14591dda0_1 s_144b0a2d0_0
#define s_144b0a2d0_0 s_140001440_32

struct s_14591dda0_32 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint64_t f0x18c_64;
    uint32_t f0x194_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14591dda0_32) == 408, "");
#define s_14591dda0_0 class_1466dac00

struct class_1466dac00;
struct s_140001440_32;

void sub_14591dda0(struct class_1466dac00 *a1, struct s_14591dda0_1 *a2);

#ifdef __cplusplus
}
#endif
