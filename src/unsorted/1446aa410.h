#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1446aa410_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[56];
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[1];
            uint8_t f0x5d_8;
            uint8_t f0x5e_8;
            uint8_t _pad_0x5f[1];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[44];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            union { uint32_t f0x98_32; float f0x98_f32; };
            union { uint32_t f0x9c_32; float f0x9c_f32; };
            union { uint32_t f0xa0_32; float f0xa0_f32; };
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint32_t f0xa8_32;
            uint8_t f0xac_8;
            uint8_t f0xad_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[48];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446aa410_0) == 174, "");

struct s_1446aa410_0;

struct s_1446aa410_0 *sub_1446aa410(struct s_1446aa410_0 *a1);

#ifdef __cplusplus
}
#endif
