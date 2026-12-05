#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144913d80_35 s_14010ab40_32
#define s_144913d80_36 s_14010ab40_32
#define s_144913d80_32 s_1400095e0_35
#define s_144913d80_34 s_1400095e0_35
#define s_144913d80_38 s_140168500_37
#define s_144913d80_39 s_140003340_34
#define s_144913d80_40 s_1400955c0_34
#define s_144913d80_41 s_1400955c0_34
#define s_144913d80_42 s_140086830_45
#define s_144913d80_43 s_140086830_45
#define s_144913d80_44 s_140050480_35
#define s_144913d80_45 s_140003340_34
#define s_144913d80_46 s_1400955c0_34
#define s_144913d80_47 s_1400955c0_34
#define s_144913d80_48 s_140086830_45
#define s_144913d80_49 s_140086830_45
#define s_144913d80_50 s_140003340_34
#define s_144913d80_51 s_140086830_45
#define s_144913d80_52 s_140086830_45

struct s_144913d80_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[15];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144913d80_1) == 72, "");
struct s_144913d80_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[4];
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t f0x38_8;
            uint8_t _pad_0x39[7];
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t f0x6c_8;
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[34];
            union { uint32_t f0x90_32; float f0x90_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144913d80_33) == 148, "");
struct s_144913d80_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint16_t f0x70_16;
    uint8_t _pad_0x72[25];
    uint8_t f0x8b_8;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144913d80_37) == 144, "");

struct class_14669cd90;
struct s_144913d80_1;


#ifdef __cplusplus
}
#endif
