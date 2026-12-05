#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b789b0_0 s_14010ff10_33

struct s_144b789b0_1 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[28];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[28];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[28];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[28];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b789b0_1) == 200, "");

struct class_1461f6010;
struct s_14010ff10_33;

float sub_144b789b0(struct s_144b789b0_0 *a1, struct class_1461f6010 *a2);

#ifdef __cplusplus
}
#endif
