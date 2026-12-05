#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b1d310_0 s_1402720a0_2
#define s_141b1d310_1 s_140be5180_34

struct s_141b1d380_1 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[39];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b1d380_1) == 56, "");

struct s_1402720a0_2;
struct s_140be5180_34;
struct s_141b1d380_1;

void *sub_141b1d310(struct s_141b1d310_0 *a1, struct s_141b1d310_1 *a2);
int8_t sub_141b1d380(uint32_t a1, struct s_141b1d380_1 *a2);

#ifdef __cplusplus
}
#endif
