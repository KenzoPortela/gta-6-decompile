#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442d3060_2 s_1400016d0_33
#define s_1442d2cd0_3 s_140095710_0
#define s_1442d2cd0_32 s_1400cb5a0_34
#define s_1442d2cd0_36 s_1400d0610_32
#define s_1442d2cd0_37 s_1400d2070_32
#define s_1442d2cd0_0 s_1442d2060_0
#define s_1442d3180_0 s_1442d2060_0
#define s_1442d2060_32 s_14000a690_32
#define s_1442d2060_33 s_1414a3c10_33
#define s_1442d2060_34 s_14000b5b0_33
#define s_1442d2cd0_33 s_1442d2060_35
#define s_1442d2060_36 s_14000bb80_34
#define s_1442d2060_37 s_1400095a0_32
#define s_1442d2060_38 s_1400cb1a0_38
#define s_1442d2060_39 s_14000b5b0_33
#define s_1442d2060_40 s_1400095a0_32
#define s_1442d2060_41 s_14044d9e0_33
#define s_1442d2060_42 s_14000b5b0_33
#define s_1442d2cd0_34 s_1442d2060_43
#define s_1442d2060_44 s_1400df830_33
#define s_1442d3280_2 s_1442d2060_44
#define s_1442d2060_45 s_140003fc0_36
#define s_1442d3280_3 s_1442d2060_45
#define s_1442d2cd0_35 s_1401774e0_33
#define s_1442d3180_32 s_140001440_32
#define s_1442d3180_33 s_1403ac530_32
#define s_1442d3180_34 s_140001440_32
#define s_1442d3280_32 s_1400044d0_16

struct s_1442d2060_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[28];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[56];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[63];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d2060_0) == 241, "");
struct s_1442d2060_35 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[36];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d2060_35) == 104, "");
struct s_1442d2060_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d2060_43) == 56, "");

struct s_1442d2060_0;
struct s_1442d2060_0;
struct s_140095710_0;
struct s_1400016d0_33;
struct s_1442d2060_0;
struct s_1400df830_33;
struct s_140003fc0_36;

uint64_t sub_1442d2020(struct s_1442d2060_0 *a1);
uint64_t sub_1442d2030(struct s_1442d2060_0 *a1);
uint64_t sub_1442d2060(struct s_1442d2060_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_1442d2cd0(struct s_1442d2cd0_0 *a1, void *a2, float a3, struct s_1442d2cd0_3 *a4, uint64_t a5);
void sub_1442d2f90(void *a1, void *a2, uint32_t a3);
void sub_1442d3060(void *a1, uint64_t a2, struct s_1442d3060_2 *a3, void *a4);
uint64_t sub_1442d3180(struct s_1442d3180_0 *a1);
void sub_1442d3200(void *a1, uint32_t a2, void *a3);
void sub_1442d3280(uint128_t a1, uint128_t a2, struct s_1442d3280_2 *a3, struct s_1442d3280_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
