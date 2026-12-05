#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421123e0_32 s_140001440_32

struct s_1421123e0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421123e0_1) == 48, "");
struct s_1421123e0_2 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421123e0_2) == 12, "");
struct s_1421123e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[820];
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421123e0_33) == 832, "");

struct s_1421123e0_1;
struct s_1421123e0_2;

void class_1463371c0__vf6(uint64_t a1, struct s_1421123e0_1 *a2, struct s_1421123e0_2 *a3);

#ifdef __cplusplus
}
#endif
