#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a04c60_3 s_1400016d0_33
#define s_144a04c60_33 s_140105560_48
#define s_144a04c60_35 s_140105560_48
#define s_144a04c60_2 s_1402d4930_1
#define s_144a04c60_39 s_14250a0d0_0
#define s_144a04c60_34 s_140007210_32
#define s_144a04c60_36 s_1402c6290_92
#define s_144a04c60_37 s_140007210_32
#define s_144a04c60_38 s_14000bb80_33
#define s_144a04c60_40 s_14000b5b0_33
#define s_1450718c0_0 s_1400016d0_33

struct s_144a04c60_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[44];
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[36];
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[84];
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            union { uint32_t f0xf8_32; float f0xf8_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a04c60_32) == 252, "");

struct class_1466b3e30;
struct s_1402d4930_1;
struct s_1400016d0_33;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
