#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141653ee0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[288];
            union { uint32_t f0x120_32; float f0x120_f32; };
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653ee0_0) == 324, "");
struct s_141653ee0_1 {
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[11];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653ee0_1) == 146, "");
struct s_141653ee0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653ee0_32) == 28, "");

struct s_141653ee0_0;
struct s_141653ee0_1;

void sub_141653ee0(struct s_141653ee0_0 *a1, struct s_141653ee0_1 *a2);

#ifdef __cplusplus
}
#endif
