#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bce400_0 s_141bce320_0

struct s_141bce320_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            union { uint32_t f0xcc_32; float f0xcc_f32; };
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t _pad_0xdc[88];
            union { uint32_t f0x134_32; float f0x134_f32; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint8_t _pad_0x13c[4];
            uint32_t f0x140_32;
            union { uint32_t f0x144_32; float f0x144_f32; };
            union { uint32_t f0x148_32; float f0x148_f32; };
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            union { uint32_t f0x150_32; float f0x150_f32; };
            union { uint32_t f0x154_32; float f0x154_f32; };
            union { uint32_t f0x158_32; float f0x158_f32; };
            union { uint32_t f0x15c_32; float f0x15c_f32; };
            union { uint32_t f0x160_32; float f0x160_f32; };
            uint8_t _pad_0x164[16];
            union { uint32_t f0x174_32; float f0x174_f32; };
            uint8_t _pad_0x178[8];
            uint64_t f0x180_64;
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[308];
            uint64_t f0x134_64;
            uint8_t _pad1_0x13c[76];
            uint64_t f0x188_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bce320_0) == 400, "");

struct s_141bce320_0;
struct s_141bce320_0;

extern uint8_t g_14aa4067c[];
extern uint8_t g_14aa407e0[];
extern uint32_t g_14aa407e4;
extern uint32_t g_14aa407e8;
extern uint8_t g_14aa407ec[];
extern uint32_t g_14aa407f0;
extern uint32_t g_14aa407f4;
extern uint32_t g_14aa407f8;
extern uint32_t g_14aa411e8;
extern uint32_t g_14aa411ec;
extern uint8_t g_14aa411f0[];
extern uint32_t g_14aa411f8;
extern uint32_t g_14aa411fc;
extern uint8_t g_14aa41200;
extern uint32_t g_14aa41208;
extern uint32_t g_14aa4120c;
extern uint8_t g_14aa41210;
extern uint32_t g_14aa41218;
extern uint32_t g_14aa4121c;
extern uint8_t g_14aa41220;
extern uint32_t g_14aa41228;
extern uint32_t g_14aa4122c;
extern uint8_t g_14aa41230;
extern uint32_t g_14aa41238;
extern uint32_t g_14aa4123c;
extern uint8_t g_14aa41240;
extern uint32_t g_14aa41248;
extern uint32_t g_14aa4124c;
extern uint8_t g_14aa41250;
extern uint8_t g_14aa41254[];
extern uint64_t g_14aa4125c;
extern uint8_t g_14aa41264[];

uint64_t sub_141bcdea0(void);
float sub_141bce320(struct s_141bce320_0 *a1, float a2, float a3);
float sub_141bce400(struct s_141bce400_0 *a1);

#ifdef __cplusplus
}
#endif
