#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144924980_33 s_140096f50_41
#define s_144924980_34 s_140218410_32
#define s_144924980_35 s_140218410_32
#define s_144924980_37 s_1400095e0_35
#define s_144924980_38 s_1444f5f50_33
#define s_144924980_39 s_1400095e0_35
#define s_144924980_42 s_140003340_34
#define s_144924980_43 s_140003340_34
#define s_144924980_44 s_1400955c0_34
#define s_144924980_45 s_1400955c0_34
#define s_144924980_46 s_140086830_45
#define s_144924980_47 s_140086830_45
#define s_144924980_48 s_140003340_34
#define s_144924980_49 s_1400955c0_34
#define s_144924980_50 s_1444f5f50_33
#define s_144924980_51 s_1400955c0_34
#define s_144924980_52 s_140086830_45
#define s_144924980_53 s_140086830_45
#define s_144924980_54 s_140218410_32
#define s_144924980_58 s_1400955c0_34
#define s_144924980_59 s_1400955c0_34
#define s_144924980_60 s_140086830_45
#define s_144924980_61 s_140086830_45

struct s_144924980_1 {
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
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144924980_1) == 72, "");
struct s_144924980_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144924980_32) == 64, "");
struct s_144924980_36 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144924980_36) == 152, "");
struct s_144924980_40 {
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
_Static_assert(sizeof(struct s_144924980_40) == 144, "");
struct s_144924980_41 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[28];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144924980_41) == 48, "");
struct s_144924980_55 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144924980_55) == 152, "");
struct s_144924980_56 {
    uint8_t _pad_0x0[1776];
    uint32_t f0x6f0_32;
    uint8_t _pad_0x6f4[4];
    union { uint32_t f0x6f8_32; float f0x6f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144924980_56) == 1788, "");
struct s_144924980_57 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144924980_57) == 136, "");

struct class_14669bcd0;
struct s_144924980_1;


#ifdef __cplusplus
}
#endif
