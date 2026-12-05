#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0a670_1 s_1400016d0_33
#define s_141a0a670_36 s_1400016d0_33
#define s_141a0a670_37 s_1400016d0_33
#define s_141a0a670_2 s_140090fb0_0
#define s_141a0a670_32 s_1400f8e20_33
#define s_141a0a670_34 s_1408fcb20_33
#define s_141a0a670_35 s_140590360_32

struct s_141a0a670_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            uint64_t f0x14_64;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t _pad_0x34[2];
            uint8_t f0x36_8;
            uint8_t _pad_0x37[9];
            uint8_t f0x40_8;
            uint8_t f0x41_8;
            uint8_t f0x42_8;
            uint8_t _pad_0x43[5];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[64];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[3];
            uint32_t f0x94_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[28];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0a670_0) == 152, "");
struct s_141a0a670_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[39];
    uint8_t f0x2f_8;
    uint8_t _pad_0x30[7];
    uint8_t f0x37_8;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[3];
    uint8_t f0x43_8;
    uint8_t _pad_0x44[64];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[12];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[48];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0a670_33) == 220, "");

struct s_141a0a670_0;
struct s_1400016d0_33;
struct s_140090fb0_0;

void sub_141a0a670(struct s_141a0a670_0 *a1, struct s_141a0a670_1 *a2, struct s_141a0a670_2 *a3, uint16_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
