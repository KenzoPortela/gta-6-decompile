#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d47ab0_32 s_140049ac0_32
#define s_143d47ab0_33 s_14004a9e0_33
#define s_143d47ab0_34 s_1401fc5c0_126

struct s_143d47ab0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[252];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[60];
    uint8_t f0x14c_8;
    uint8_t _pad_0x14d[3];
    union { uint32_t f0x150_32; float f0x150_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d47ab0_0) == 340, "");

struct s_143d47ab0_0;

void sub_143d47ab0(struct s_143d47ab0_0 *a1, uint8_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
