#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ff3300_32 s_140d6c9c0_2
#define s_141ff3300_33 s_14001cf20_0
#define s_141ff3300_34 s_1407b64d0_34

struct s_141ff3300_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[100];
            uint32_t f0xd0_32;
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            uint8_t _pad_0xdc[92];
            uint64_t f0x138_64;
            uint16_t f0x140_16;
            uint8_t _pad_0x142[6];
            uint64_t f0x148_64;
            uint8_t _pad_0x150[104];
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            uint8_t f0x1bc_8;
            uint8_t _pad_0x1bd[35];
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[60];
            uint32_t f0x224_32;
            uint8_t _pad_0x228[192];
            uint32_t f0x2e8_32;
            uint8_t _pad_0x2ec[104];
            union { uint32_t f0x354_32; float f0x354_f32; };
            uint8_t _pad_0x358[100];
            union { uint32_t f0x3bc_32; float f0x3bc_f32; };
            uint8_t _pad_0x3c0[28];
            union { uint32_t f0x3dc_32; float f0x3dc_f32; };
            uint8_t _pad_0x3e0[8];
            uint8_t f0x3e8_8;
            uint8_t _pad_0x3e9[7];
            uint64_t f0x3f0_64;
            uint8_t _pad_0x3f8[264];
            uint8_t f0x500_8;
            uint8_t _pad_0x501[23];
            uint32_t f0x518_32;
            uint8_t _pad_0x51c[492];
            uint32_t f0x708_32;
            uint8_t _pad_0x70c[100];
            uint32_t f0x770_32;
            uint8_t _pad_0x774[4];
            uint32_t f0x778_32;
            uint8_t _pad_0x77c[524];
            uint32_t f0x988_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1304];
            uint64_t f0x518_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff3300_0) == 2444, "");

struct class_1463c0050;

int32_t sub_141ff3300(struct class_1463c0050 *a1);

#ifdef __cplusplus
}
#endif
