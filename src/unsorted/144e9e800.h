#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9f410_39 s_14005c700_36
#define s_144e9fea0_0 s_14005c700_36
#define s_144e9ff60_32 s_14005c700_36
#define s_144e9f410_40 s_14005c700_37
#define s_144e9fea0_32 s_14005c700_37
#define s_144e9ff60_36 s_14005d3e0_45
#define s_144e9ff60_37 s_14005d3e0_47
#define s_144e9edf0_0 s_1400614a0_0
#define s_144e9f410_0 s_1400614a0_0
#define s_144e9ff60_0 s_1400614a0_0
#define s_144ea17c0_0 s_1400614a0_0
#define s_144e9edf0_1 s_1400614a0_1
#define s_144ea17c0_1 s_1400614a0_32
#define s_144e9f410_2 s_140061c20_2
#define s_144ea0c90_1 s_140061c20_2
#define s_144ea1230_0 s_140061c20_2
#define s_144e9fd40_1 s_1402a1900_1
#define s_144e9fea0_1 s_1402a1900_1
#define s_144e9ff60_3 s_1402a1900_1
#define s_144e9ff60_33 s_1402a1900_1
#define s_144e9edf0_32 s_140349380_0
#define s_144e9fbf0_0 s_1407e9e30_0
#define s_144e9ff60_38 s_1420717d0_42
#define s_144e9fbf0_32 s_142575f20_0
#define s_144e9e800_1 s_1408eeb30_33
#define s_144e9edf0_33 s_140003c30_33
#define s_144e9f410_34 s_140006c10_32
#define s_144e9f410_35 s_1400065c0_32
#define s_144e9f410_36 s_1400065c0_32
#define s_144e9f410_37 s_1400065c0_32
#define s_144e9f410_38 s_142573010_35
#define s_144e9f410_41 s_140006c10_32
#define s_144e9fbf0_34 s_14256e610_34
#define s_144e9fea0_2 s_14005d3e0_0
#define s_144e9ff60_34 s_142003ef0_0
#define s_144e9ff60_35 s_142003ef0_0
#define s_144e9ff60_40 s_1400065c0_32
#define s_144e9ff60_41 s_1400065c0_32
#define s_144e9ff60_42 s_1400065c0_32
#define s_144e9ff60_43 s_1400065c0_32
#define s_144e9ff60_44 s_142573010_35
#define s_144ea0c90_2 s_140006c10_32
#define s_144ea0c90_3 s_140006c10_32
#define s_144ea17c0_32 s_1401648f0_34

struct s_144e9e800_32 {
    uint8_t _pad_0x0[15360];
    uint32_t f0x3c00_32;
    uint8_t _pad_0x3c04[3084];
    uint32_t f0x4810_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9e800_32) == 18452, "");
struct s_144e9edf0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[204];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9edf0_2) == 260, "");
struct s_144e9f410_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[17];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9f410_32) == 26, "");
struct s_144e9f410_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9f410_33) == 232, "");
struct s_144e9fbf0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9fbf0_33) == 40, "");
struct s_144e9fd20_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint16_t f0x14_16;
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9fd20_0) == 23, "");
struct s_144e9fd40_0 {
    uint8_t _pad_0x0[248];
    uint16_t f0xf8_16;
    uint16_t f0xfa_16;
    uint16_t f0xfc_16;
    uint16_t f0xfe_16;
    uint16_t f0x100_16;
    uint16_t f0x102_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9fd40_0) == 260, "");
struct s_144e9ff60_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[276];
            uint8_t f0x114_8;
            uint8_t _pad_0x115[3];
            uint8_t f0x118_8;
            uint8_t _pad_0x119[7];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
            uint32_t f0x118_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9ff60_2) == 304, "");
struct s_144e9ff60_39 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[92];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[56];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9ff60_39) == 232, "");

struct s_1408eeb30_33;
struct s_1400614a0_0;
struct s_1400614a0_1;
struct s_144e9edf0_2;
struct s_1400614a0_0;
struct s_140061c20_2;
struct s_1407e9e30_0;
struct s_144e9fd20_0;
struct s_144e9fd40_0;
struct s_1402a1900_1;
struct s_14005c700_36;
struct s_1402a1900_1;
struct s_14005d3e0_0;
struct s_1400614a0_0;
struct s_144e9ff60_2;
struct s_1402a1900_1;
struct s_140061c20_2;
struct s_140006c10_32;
struct s_140006c10_32;
struct s_140061c20_2;
struct s_1400614a0_0;
struct s_1400614a0_32;

extern const uint8_t g_146759b64[];

int32_t sub_144e9e800(void *a1, struct s_144e9e800_1 *a2);
float sub_144e9ec20(void *a1, void *a2);
int8_t sub_144e9ec40(void *a1, void *a2, void *a3);
uint128_t sub_144e9ed60(void *a1, void *a2, void *a3, void *a4);
void sub_144e9edf0(struct s_144e9edf0_0 *a1, struct s_144e9edf0_1 *a2, struct s_144e9edf0_2 *a3);
void sub_144e9f410(struct s_144e9f410_0 *a1, uint64_t a2, struct s_144e9f410_2 *a3, uint32_t a4);
void *sub_144e9fbf0(struct s_144e9fbf0_0 *a1, uint64_t a2, void *a3);
struct s_144e9fd20_0 *sub_144e9fd20(struct s_144e9fd20_0 *a1);
int8_t sub_144e9fd40(struct s_144e9fd40_0 *a1, struct s_144e9fd40_1 *a2, struct s_144e9fea0_0 *a3);
uint128_t sub_144e9fea0(struct s_144e9fea0_0 *a1, struct s_144e9fea0_1 *a2, struct s_144e9fea0_2 *a3);
uint64_t sub_144e9ff60(struct s_144e9ff60_0 *a1, void *a2, struct s_144e9ff60_2 *a3, struct s_144e9ff60_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10);
int8_t sub_144ea0c40(uint32_t a1, uint8_t a2, uint8_t a3);
void *sub_144ea0c70(uint32_t a1);
void sub_144ea0c90(void *a1, struct s_144ea0c90_1 *a2, struct s_144ea0c90_2 *a3, struct s_144ea0c90_3 *a4);
float sub_144ea1210(void *a1, float a2, void *a3);
__regs_t sub_144ea1230(struct s_144ea1230_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8);
uint64_t sub_144ea15d0(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
void sub_144ea1720(void *a1, void *a2);
void sub_144ea17c0(struct s_144ea17c0_0 *a1, struct s_144ea17c0_1 *a2, void *a3);
void sub_144ea2250(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
