#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142076910_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[88];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[12];
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[52];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint16_t f0xc0_16;
            uint8_t _pad_0xc2[22];
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
            uint8_t _pad_0xe4[4];
            uint64_t f0xe8_64;
            uint16_t f0xf0_16;
            uint8_t _pad_0xf2[14];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
            uint8_t _pad_0x120[8];
            uint64_t f0x128_64;
            uint8_t _pad_0x130[40];
            union { uint32_t f0x158_32; float f0x158_f32; };
            uint8_t _pad_0x15c[20];
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint8_t _pad_0x178[40];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[4];
            uint64_t f0x1a8_64;
            uint8_t _pad_0x1b0[8];
            uint64_t f0x1b8_64;
            uint8_t _pad_0x1c0[64];
            uint32_t f0x200_32;
            uint32_t f0x204_32;
            uint8_t _pad_0x208[64];
            uint32_t f0x248_32;
            uint16_t f0x24c_16;
            uint8_t _pad_0x24e[18];
            uint32_t f0x260_32;
            uint32_t f0x264_32;
            uint32_t f0x268_32;
            uint8_t _pad_0x26c[4];
            union { uint32_t f0x270_32; float f0x270_f32; };
            union { uint32_t f0x274_32; float f0x274_f32; };
            union { uint32_t f0x278_32; float f0x278_f32; };
            union { uint32_t f0x27c_32; float f0x27c_f32; };
            uint8_t f0x280_8;
            uint8_t f0x281_8;
            uint8_t f0x282_8;
            uint8_t _pad_0x283[1];
            uint8_t f0x284_8;
            uint8_t f0x285_8;
            uint8_t _pad_0x286[1];
            uint8_t f0x287_8;
            uint8_t f0x288_8;
            uint8_t f0x289_8;
            uint8_t _pad_0x28a[1];
            uint8_t f0x28b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[224];
            uint32_t f0xe0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142076910_0) == 652, "");

struct s_142076910_0;

void sub_142076910(struct s_142076910_0 *a1);

#ifdef __cplusplus
}
#endif
