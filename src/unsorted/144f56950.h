#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f56950_3 s_140005a50_0
#define s_144f56950_33 s_1400ff240_0
#define s_144f56950_35 s_140001440_34
#define s_144f56950_36 s_142018470_36
#define s_144f56950_37 s_1406f1470_37
#define s_144f56950_38 s_1406f1470_38
#define s_144f56950_39 s_142018470_39

struct s_144f56950_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[32];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[1];
            uint16_t f0x5e_16;
            uint8_t _pad_0x60[128];
            uint32_t f0xe0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f56950_0) == 228, "");
struct s_144f56950_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[88];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[52];
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            uint8_t _pad_0xb8[13];
            uint8_t f0xc5_8;
            uint8_t f0xc6_8;
            uint8_t _pad_0xc7[1];
            uint16_t f0xc8_16;
            uint16_t f0xca_16;
            uint8_t _pad_0xcc[264];
            uint8_t f0x1d4_8;
            uint8_t _pad_0x1d5[131];
            uint32_t f0x258_32;
            uint8_t f0x25c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[200];
            uint32_t f0xc8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f56950_1) == 605, "");
struct s_144f56950_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[148];
    uint8_t f0xa4_8;
    uint8_t _pad_0xa5[3];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f56950_32) == 176, "");
#define s_144f56950_34 class_1462e68f0

struct s_144f56950_0;
struct s_144f56950_1;
struct s_140005a50_0;

uint64_t sub_144f56950(struct s_144f56950_0 *a1, struct s_144f56950_1 *a2, uint32_t a3, struct s_144f56950_3 *a4);

#ifdef __cplusplus
}
#endif
