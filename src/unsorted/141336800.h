#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141336800_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141336800_1) == 44, "");
struct s_141336800_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141336800_2) == 44, "");
#define s_141336800_0 class_1466314a8

struct class_1466314a8;
struct s_141336800_1;
struct s_141336800_2;

float sub_141336800(struct class_1466314a8 *a1, struct s_141336800_1 *a2, struct s_141336800_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
