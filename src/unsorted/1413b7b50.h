#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b7e10_2 s_1400016d0_33
#define s_1413b7b50_0 s_140edcaa0_0
#define s_1413b7e10_1 s_140edcaa0_0
#define s_1413b7b50_1 s_140edcaa0_32
#define s_1413b7b50_33 s_140edcaa0_35
#define s_1413b7b50_32 s_140001440_34
#define s_1413b7b50_34 s_140003730_35
#define s_1413b7b50_36 s_140001440_32
#define s_1413b7b50_37 s_140001440_32
#define s_1413b7e10_32 s_140082b10_32
#define s_1413b7e10_33 s_1400f3720_50

struct s_1413b7b50_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7b50_35) == 48, "");
struct s_1413b7e10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[16];
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint64_t f0x6c_64;
            uint64_t f0x74_64;
            uint64_t f0x7c_64;
            uint64_t f0x84_64;
            uint64_t f0x8c_64;
            uint8_t _pad_0x94[28];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[32];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[12];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7e10_0) == 224, "");
struct s_1413b7e10_34 {
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    uint8_t _pad_0xc0[12];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7e10_34) == 208, "");
struct s_1413b7e10_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[792];
    union { uint32_t f0x31c_32; float f0x31c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b7e10_36) == 800, "");
#define s_1413b7e10_35 class_1463e5de0

struct s_140edcaa0_0;
struct s_140edcaa0_32;
struct s_1413b7e10_0;
struct s_140edcaa0_0;
struct s_1400016d0_33;

extern const v256_t g_146176b80;
extern const uint8_t g_146525fb0[];
extern const uint8_t g_146525fd0[];
extern const uint8_t g_146525ff0[];
extern const uint8_t g_146526010[];
extern const uint8_t g_146526030[];
extern const uint8_t g_146526050[];
extern const uint8_t g_146526070[];
extern const uint8_t g_146526090[];
extern uint32_t g_149aa3954;

void sub_1413b7b50(struct s_1413b7b50_0 *a1, struct s_1413b7b50_1 *a2);
void sub_1413b7e10(struct s_1413b7e10_0 *a1, struct s_1413b7e10_1 *a2, struct s_1413b7e10_2 *a3);

#ifdef __cplusplus
}
#endif
