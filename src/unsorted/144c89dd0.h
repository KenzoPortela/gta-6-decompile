#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c89dd0_33 s_1400016d0_33
#define s_144c89dd0_37 s_1400016d0_33
#define s_144c89dd0_40 s_1400016d0_33
#define s_144c89dd0_42 s_1400016d0_33
#define s_144c8a240_34 s_1400016d0_33
#define s_144c8a240_1 s_14023cbc0_0
#define s_144c8ac00_32 s_14023dde0_0
#define s_144c8a240_41 s_1408fe640_0
#define s_144c89dd0_35 s_1412200e0_1
#define s_144c89dd0_1 s_1404a9040_32
#define s_144c89dd0_32 s_1400535c0_34
#define s_144c8a9c0_34 s_144c89dd0_34
#define s_144c8ada0_32 s_144c89dd0_34
#define s_144c89dd0_36 s_140001440_32
#define s_144c89dd0_38 s_1400012a0_0
#define s_144c89dd0_39 s_1400019e0_34
#define s_144c89dd0_41 s_1400019e0_34
#define s_144c8a240_32 s_140001550_32
#define s_144c8a240_35 s_1400b1dd0_32
#define s_144c8a240_36 s_140014c20_0
#define s_144c8a240_37 s_1400019e0_34
#define s_144c8a240_38 s_1400019e0_34
#define s_144c8a240_39 s_140001440_34
#define s_144c8a240_40 s_140003a10_33
#define s_144c8a240_42 s_140003fc0_33
#define s_144c8a9c0_1 s_140007de0_32
#define s_144c8a9c0_32 s_140001550_32
#define s_144c8a9c0_35 s_140003a10_33
#define s_144c8a9c0_36 s_140003fc0_33
#define s_144c8aba0_32 s_140001440_34
#define s_144c8ada0_33 s_14000e2a0_40
#define s_144c8ada0_34 s_140001440_32
#define s_1414b6bb0_0 s_1400016d0_33
#define s_141a88f90_1 s_1400016d0_33

struct s_144c89dd0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t f0x68_8;
            uint8_t f0x69_8;
            uint8_t _pad_0x6a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c89dd0_34) == 108, "");
struct s_144c8a240_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[15];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[8];
            uint32_t f0x4c_32;
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t f0x68_8;
            uint8_t f0x69_8;
            uint8_t _pad_0x6a[50];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[2312];
            uint64_t f0x9a8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[72];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[1];
            uint8_t f0x59_8;
            uint8_t _pad1_0x5a[14];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8a240_33) == 2480, "");
struct s_144c8ad00_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1012];
    uint64_t f0x4c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8ad00_32) == 1232, "");
struct s_144c8ada0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8ada0_1) == 276, "");
#define s_144c8ad00_1 class_1462e6510
#define s_144c8a9c0_33 class_146628a10
#define s_144c8a9c0_0 class_1466ffd70
#define s_144c8ac00_0 class_1466ffd70
#define s_144c8ad00_0 class_1466ffd70
#define s_144c8ada0_0 class_1466ffd70

struct class_1466ffd70;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1404a9040_32;
struct s_14023cbc0_0;
struct s_140007de0_32;
#define s_144c8ad00_1 class_1462e6510
struct class_1462e6510;
struct s_144c8ada0_1;

void *sub_144c8a9c0(struct class_1466ffd70 *a1, struct s_144c8a9c0_1 *a2);
void sub_144c8aba0(void *a1);

#ifdef __cplusplus
}
#endif
