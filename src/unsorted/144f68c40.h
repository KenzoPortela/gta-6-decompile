#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f68c40_32 s_140001550_32
#define s_144f68c40_33 s_140003a10_33
#define s_144f68c40_34 s_1408cf5d0_34
#define s_144f68c40_35 s_140003340_34
#define s_144f68c40_37 s_14291f060_0
#define s_144f68c40_40 s_1400fddc0_33
#define s_144f68c40_44 s_144f68c40_42
#define s_144f68c40_47 s_14001cf20_0
#define s_144f68c40_48 s_1400535c0_34
#define s_144f69b40_1 s_140001550_33
#define s_144f69b40_2 s_140001550_33
#define s_144f69c60_1 s_140308e40_1
#define s_144f69c60_32 s_1406046d0_16
#define s_144f69c60_34 s_1400554e0_0
#define s_144f69c60_35 s_140026960_0
#define s_144f69c60_37 s_1400ea7f0_43
#define s_144f69c60_38 s_14003aff0_32
#define s_144f69c60_40 s_1400554e0_0
#define s_144f69c60_42 s_140026960_0
#define s_144f69c60_44 s_1400ea7f0_43
#define s_144f69c60_45 s_14003aff0_32

struct s_144f68c40_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[272];
    union { uint32_t f0x130_32; float f0x130_f32; };
    uint8_t _pad_0x134[16];
    uint64_t f0x144_64;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f68c40_1) == 340, "");
struct s_144f68c40_36 {
    uint8_t _pad_0x0[8160];
    uint32_t f0x1fe0_32;
    uint8_t _pad_0x1fe4[316];
    uint32_t f0x2120_32;
    uint8_t _pad_0x2124[2068];
    uint32_t f0x2938_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f68c40_36) == 10556, "");
struct s_144f68c40_38 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[7856];
    uint32_t f0x1fe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f68c40_38) == 8164, "");
struct s_144f68c40_39 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[884];
    uint32_t f0x4a4_32;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f68c40_39) == 1200, "");
struct s_144f68c40_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[272];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint8_t f0x138_8;
    uint8_t _pad_0x139[7];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[864];
    uint32_t f0x4a4_32;
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f68c40_41) == 1200, "");
struct s_144f68c40_42 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[1160];
    uint32_t f0x4d4_32;
    uint64_t f0x4d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f68c40_42) == 1248, "");
struct s_144f68c40_43 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[32];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[232];
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint8_t _pad_0x130[8];
            uint8_t f0x138_8;
            uint8_t _pad_0x139[7];
            uint32_t f0x140_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f68c40_43) == 324, "");
struct s_144f68c40_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8472];
    uint32_t f0x2120_32;
    uint8_t _pad_0x2124[2068];
    uint32_t f0x2938_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f68c40_45) == 10556, "");
struct s_144f68c40_46 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f68c40_46) == 64, "");
struct s_144f69c60_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f69c60_33) == 61, "");
struct s_144f69c60_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f69c60_36) == 24, "");
struct s_144f69c60_39 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[2];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f69c60_39) == 60, "");
struct s_144f69c60_41 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[23];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f69c60_41) == 61, "");
struct s_144f69c60_43 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f69c60_43) == 24, "");
#define s_144f696d0_0 class_1463008d0
#define s_144f69c60_0 class_1463008d0

struct class_1463008d0;
struct s_144f68c40_1;
struct s_140001550_33;
struct s_140001550_33;
struct s_140308e40_1;
struct s_144f6a7c0_0;

float sub_144f696c0(void);
int32_t sub_144f699b0(uint32_t a1);
int32_t sub_144f699e0(struct s_144f6a7c0_0 *a1, void *a2, void *a3);
uint128_t sub_144f69a90(void *a1, void *a2, void *a3, void *a4);
uint32_t sub_144f69b40(struct s_144f6a7c0_0 *a1, struct s_144f69b40_1 *a2, struct s_144f69b40_2 *a3);
int32_t sub_144f6a750(struct s_144f6a7c0_0 *a1, void *a2, void *a3);
uint64_t sub_144f6a780(float a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
