#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206c360_32 s_1400016d0_33
#define s_14206c360_34 s_1400016d0_33
#define s_14206c360_0 s_14035ca10_32
#define s_14206c360_33 s_1400019e0_34
#define s_14206c360_35 s_1400019e0_34
#define s_14206c360_36 s_14004ad60_36
#define s_14206c360_37 s_1401bd830_32
#define s_14206c360_38 s_140005030_32
#define s_14206c360_39 s_140014c20_0
#define s_14206c360_40 s_140008a30_3

struct s_14206c360_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[52];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint32_t f0x74_32;
            uint8_t _pad_0x78[4];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint32_t f0x90_32;
            uint16_t f0x94_16;
            uint8_t _pad_0x96[26];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[20];
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[24];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint64_t f0x118_64;
            uint8_t _pad_0x120[16];
            uint64_t f0x130_64;
            uint16_t f0x138_16;
            uint16_t f0x13a_16;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint32_t f0x148_32;
            uint8_t _pad_0x14c[52];
            uint8_t f0x180_8;
            uint8_t f0x181_8;
            uint8_t f0x182_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[20];
            uint64_t f0x74_64;
            uint8_t _pad1_0x7c[24];
            uint32_t f0x94_32;
            uint8_t _pad1_0x98[160];
            uint32_t f0x138_32;
            uint64_t f0x13c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206c360_1) == 387, "");

struct s_14035ca10_32;
struct s_14206c360_1;

extern uint32_t g_1499a3bd4;

int8_t sub_14206c360(struct s_14206c360_0 *a1, struct s_14206c360_1 *a2);

#ifdef __cplusplus
}
#endif
