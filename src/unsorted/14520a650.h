#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14520a870_1 s_14520a650_1
#define s_14520a650_32 s_140001550_32
#define s_14520a650_34 s_140003a10_33
#define s_14520a650_35 s_14007d080_36
#define s_14520a870_32 s_140001550_32
#define s_14520a870_33 s_140003a10_33
#define s_14520a870_34 s_14007d080_36

struct s_14520a650_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t _pad_0x78[6];
            uint16_t f0x7e_16;
            uint8_t _pad_0x80[7];
            uint8_t f0x87_8;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            uint8_t f0x8c_8;
            uint8_t f0x8d_8;
            uint8_t f0x8e_8;
            uint8_t f0x8f_8;
            uint8_t f0x90_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520a650_1) == 145, "");
struct s_14520a650_33 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[47];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[2];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[18];
    uint32_t f0x4f_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520a650_33) == 83, "");
struct s_14520a870_2 {
    uint8_t _pad_0x0[60];
    uint16_t f0x3c_16;
    uint32_t f0x3e_32;
    uint8_t _pad_0x42[9];
    uint32_t f0x4b_32;
    uint16_t f0x4f_16;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[4];
    uint32_t f0x56_32;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[150];
    uint32_t f0xf3_32;
    uint16_t f0xf7_16;
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14520a870_2) == 250, "");
#define s_14520a7f0_0 class_1465f9850

struct class_1465f9120;
struct class_1465f9850;
struct s_14520a650_1;
struct s_14520a650_1;
struct s_14520a870_2;

void sub_14520a7f0(struct class_1465f9850 *a1);

#ifdef __cplusplus
}
#endif
