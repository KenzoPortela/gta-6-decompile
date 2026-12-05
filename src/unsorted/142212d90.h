#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142212d90_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t _pad_0x49[1];
    uint8_t f0x4a_8;
    uint8_t _pad_0x4b[1];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[11];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142212d90_0) == 124, "");

struct s_142212d90_0;

int8_t sub_142212d90(struct s_142212d90_0 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
