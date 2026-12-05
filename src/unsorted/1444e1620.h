#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444e1620_0 s_14007c4d0_32
#define s_1444e1e10_0 s_140064f50_34

struct s_1444e1620_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad_0x28[4];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[20];
            uint8_t f0x44_8;
            uint8_t _pad_0x45[7];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
            uint8_t f0x58_8;
            uint8_t _pad_0x59[3];
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint8_t f0x64_8;
            uint8_t _pad_0x65[3];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            uint64_t f0x6c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
            uint8_t _pad1_0x4c[8];
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444e1620_1) == 116, "");
struct s_1444e1620_2 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444e1620_2) == 58, "");
#define s_1444e1620_32 class_146628a10

struct s_14007c4d0_32;
struct s_1444e1620_1;
struct s_1444e1620_2;
struct s_140064f50_34;

extern const v256_t g_14617d6e0;

void sub_1444e1620(struct s_1444e1620_0 *a1, struct s_1444e1620_1 *a2, struct s_1444e1620_2 *a3, uint32_t a4, uint8_t a5, uint32_t a6);
int8_t sub_1444e1e10(struct s_1444e1e10_0 *a1);
int8_t sub_1444e1e90(uint32_t a1);

#ifdef __cplusplus
}
#endif
