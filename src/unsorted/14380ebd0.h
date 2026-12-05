#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380ebd0_0 s_1402cbb80_0
#define s_14380ebd0_34 s_140077fc0_33

struct s_14380ebd0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[40];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[4];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380ebd0_1) == 136, "");
struct s_14380ebd0_32 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380ebd0_32) == 84, "");
struct s_14380ebd0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380ebd0_33) == 64, "");

struct s_1402cbb80_0;
struct s_14380ebd0_1;

void sub_14380ebd0(struct s_14380ebd0_0 *a1, struct s_14380ebd0_1 *a2);

#ifdef __cplusplus
}
#endif
