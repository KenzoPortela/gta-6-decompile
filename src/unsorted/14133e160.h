#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14133e160_32 s_140025f40_2
#define s_14133e200_1 s_14133e160_32

struct s_14133e160_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133e160_0) == 32, "");

struct s_14133e160_0;
struct s_140025f40_2;

uint128_t sub_14133e160(struct s_14133e160_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4);
uint64_t sub_14133e200(uint64_t a1, struct s_14133e200_1 *a2, float a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
