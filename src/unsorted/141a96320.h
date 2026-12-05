#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a96320_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint32_t f0x24_32;
            uint16_t f0x28_16;
            uint8_t f0x2a_8;
            uint8_t f0x2b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a96320_0) == 44, "");

struct s_141a96320_0;

struct s_141a96320_0 *sub_141a96320(struct s_141a96320_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
