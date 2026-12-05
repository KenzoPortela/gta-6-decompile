#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f5f380_1 s_140078c40_33
#define s_144f5e6b0_35 s_14007ac00_1
#define s_144f5f270_0 s_14007b770_0
#define s_144f5e590_34 s_14007bc50_0
#define s_144f5e6b0_0 s_14007bc50_0
#define s_144f5f8b0_0 s_14007bc50_0
#define s_144f5fb40_0 s_14007bc50_0
#define s_144f5e6b0_32 s_14007bc50_33
#define s_144f5e6b0_37 s_14007cd70_0
#define s_144f5e6b0_42 s_14007cd70_0
#define s_144f5e590_32 s_14006d100_32
#define s_144f5e590_33 s_14036a2e0_0
#define s_144f5e6b0_33 s_140096370_33
#define s_144f5e6b0_34 s_140096370_33
#define s_144f5e6b0_36 s_140096370_33
#define s_144f5e6b0_39 s_140096370_33
#define s_144f5e6b0_40 s_140096370_33
#define s_144f5e6b0_41 s_140096370_33
#define s_144f5f440_33 s_140077fc0_33
#define s_144f5f540_32 s_140001550_32
#define s_144f5f540_34 s_140003a10_33
#define s_144f5f540_35 s_140068c00_35
#define s_144f5f540_36 s_140068c00_35
#define s_144f5f540_37 s_140068c00_35
#define s_144f5f540_38 s_140068c00_35
#define s_140078c40_33 s_140025f40_2

struct s_144f5e6b0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5e6b0_38) == 24, "");
struct s_144f5e6b0_43 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[128];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5e6b0_43) == 277, "");
struct s_144f5f440_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[153];
    uint8_t f0xc2_8;
    uint8_t f0xc3_8;
    uint8_t _pad_0xc4[4];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[7];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5f440_0) == 216, "");
struct s_144f5f440_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5f440_32) == 56, "");
struct s_144f5f440_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8184];
    uint32_t f0x2000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5f440_34) == 8196, "");
struct s_144f5f540_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5f540_0) == 90, "");
struct s_144f5f540_33 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[292];
    union { uint32_t f0x154_32; float f0x154_f32; };
    uint8_t _pad_0x158[80];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5f540_33) == 425, "");
struct s_144f5fd40_0 {
    uint8_t _pad_0x0[216];
    uint16_t f0xd8_16;
    uint16_t f0xda_16;
    uint8_t _pad_0xdc[4];
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[44];
    uint16_t f0x10e_16;
    uint8_t _pad_0x110[2];
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5fd40_0) == 275, "");
struct s_144f5fdb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[8];
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t _pad_0x38[20];
            union { uint32_t f0x4c_32; float f0x4c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f5fdb0_0) == 80, "");
#define s_144f5fdb0_32 class_14653f778

struct class_1465f4ad0;
struct s_14007bc50_0;
struct s_14007b770_0;
struct s_140025f40_2;
struct s_144f5f440_0;
struct s_144f5f540_0;
struct s_14007bc50_0;
struct s_14007bc50_0;
struct s_144f5fd40_0;
struct s_144f5fdb0_0;

void sub_144f5e6b0(struct s_144f5e6b0_0 *a1);
int8_t sub_144f5f270(struct s_144f5f270_0 *a1, uint128_t a2);
int8_t sub_144f5f2f0(void *a1);
int32_t sub_144f5f380(uint32_t a1, struct s_144f5f380_1 *a2, float a3, float a4, uint32_t a5);
void sub_144f5f440(struct s_144f5f440_0 *a1);
void sub_144f5f540(struct s_144f5f540_0 *a1);
void sub_144f5f8b0(struct s_144f5f8b0_0 *a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5);
float sub_144f5f920(int32_t a1, void *a2, float a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int16_t sub_144f5fb40(struct s_144f5fb40_0 *a1, float a2, uint128_t a3);
int16_t sub_144f5fd40(struct s_144f5fd40_0 *a1, uint64_t a2, uint64_t a3);
float sub_144f5fdb0(struct s_144f5fdb0_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
