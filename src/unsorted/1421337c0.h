#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421337c0_32 s_140001440_32
#define s_1421337c0_33 s_140001440_32
#define s_1421337c0_34 s_1400019e0_34

struct s_1421337c0_35 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421337c0_35) == 1800, "");
struct s_1421337c0_36 {
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[16];
    union { uint32_t f0x1604_32; float f0x1604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421337c0_36) == 5640, "");

struct class_1466b6db0;


#ifdef __cplusplus
}
#endif
