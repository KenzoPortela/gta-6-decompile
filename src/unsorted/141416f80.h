#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141416f80_32 s_1400b2080_32
#define s_141417060_32 s_140013a90_34
#define s_141417060_33 s_140007210_32
#define s_141417060_34 s_1400b2080_32
#define s_141417270_32 s_140007210_32
#define s_1414172d0_32 s_14028e6e0_34

struct s_141417060_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[43];
            union { uint32_t f0x40_32; float f0x40_f32; };
            uint8_t _pad_0x44[36];
            uint32_t f0x68_32;
            uint64_t f0x6c_64;
            uint32_t f0x74_32;
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t _pad_0x90[8];
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[3];
            union { uint32_t f0xa8_32; float f0xa8_f32; };
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[8];
            uint8_t f0xb8_8;
            uint8_t f0xb9_8;
            uint8_t f0xba_8;
            uint8_t _pad_0xbb[1];
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[68];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[277];
            uint8_t f0x22d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad1_0x74[52];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[88];
            uint64_t f0x108_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141417060_0) == 558, "");

struct s_141417060_0;

extern uint8_t g_147c33050[];
extern uint8_t g_147c33080[];
extern uint8_t g_147c330b0[];
extern uint32_t g_147c33108;
extern uint32_t g_147c33198;

int8_t sub_141416f80(struct s_141417060_0 *a1, uint128_t a2);
int32_t sub_141417060(struct s_141417060_0 *a1);
int8_t sub_141417270(uint64_t a1);
float sub_1414172d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
