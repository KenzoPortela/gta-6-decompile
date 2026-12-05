#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424f9f10_32 s_1400e7bc0_33

struct s_1424f9f10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f9f10_0) == 80, "");
struct s_1424f9f10_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2484];
            union { uint32_t f0x9b4_32; float f0x9b4_f32; };
            uint8_t _pad_0x9b8[304];
            uint64_t f0xae8_64;
            uint64_t f0xaf0_64;
            uint8_t _pad_0xaf8[1696];
            uint8_t f0x1198_8;
            uint8_t _pad_0x1199[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4504];
            uint64_t f0x1198_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f9f10_33) == 4512, "");
struct s_1424f9f10_34 {
    uint8_t _pad_0x0[2484];
    union { uint32_t f0x9b4_32; float f0x9b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f9f10_34) == 2488, "");
struct s_1424f9f10_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[424];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424f9f10_35) == 521, "");

struct s_1424f9f10_0;

void sub_1424f9f10(struct s_1424f9f10_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
