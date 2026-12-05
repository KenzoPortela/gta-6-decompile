#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c27d80_32 s_140a584c0_0
#define s_141c27d80_1 s_141a38e10_1
#define s_141c27d80_33 s_141a38e10_34
#define s_141c27d80_34 s_141a38e10_35
#define s_141c28340_2 s_141a38e10_35
#define s_141c28800_1 s_141a38e10_35
#define s_141c27d80_35 s_140183fc0_32
#define s_141c27d80_36 s_1400189b0_35
#define s_141c27d80_37 s_1404b07d0_33
#define s_141c27d80_38 s_1404b07d0_33
#define s_141c28360_2 s_140005a50_0
#define s_141c28800_32 s_140384900_35

struct s_141c28360_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
    uint8_t f0x10_8;
    uint16_t f0x11_16;
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint16_t f0x17_16;
    uint16_t f0x19_16;
    uint8_t f0x1b_8;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c28360_0) == 34, "");
struct s_141c28360_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[4];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[4];
            uint64_t f0x64_64;
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            uint8_t _pad_0x70[8];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t _pad_0x80[8];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
            uint8_t _pad_0x98[12];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            union { uint32_t f0xac_32; float f0xac_f32; };
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t _pad_0xc4[4];
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            uint32_t f0xcc_32;
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            uint8_t f0xd4_8;
            uint8_t f0xd5_8;
            uint8_t _pad_0xd6[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[64];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[8];
            uint64_t f0x88_64;
            uint8_t _pad1_0x90[20];
            uint64_t f0xa4_64;
            uint64_t f0xac_64;
            uint8_t _pad1_0xb4[32];
            uint32_t f0xd4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c28360_1) == 216, "");

struct s_141a38e10_1;
struct s_141a38e10_35;
struct s_141c28360_0;
struct s_141c28360_1;
struct s_140005a50_0;
struct s_141a38e10_35;

extern const uint8_t g_146178a40[];
extern const uint8_t g_1465ec478[];
extern const uint8_t g_1465ec484[];
extern const uint8_t g_1465ec490[];

int32_t class_1465eafb0__vf11(uint64_t a1, struct s_141c27d80_1 *a2);
int8_t sub_141c28340(uint32_t a1, uint32_t a2, struct s_141c28340_2 *a3);
void sub_141c28360(struct s_141c28360_0 *a1, struct s_141c28360_1 *a2, struct s_141c28360_2 *a3);
float sub_141c28800(uint32_t a1, struct s_141c28800_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
