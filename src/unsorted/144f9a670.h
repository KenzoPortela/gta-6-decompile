#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9a670_0 s_14053dce0_0
#define s_144f9b690_0 s_14053dce0_0
#define s_144f9bb60_0 s_14053dce0_0
#define s_144f9bb60_32 s_142bd3820_37
#define s_144f9a670_32 s_140001550_32
#define s_144f9a670_33 s_140003a10_33
#define s_144f9a670_34 s_140046740_34
#define s_144f9a670_35 s_1415d3270_34
#define s_144f9a670_36 s_140539a60_32
#define s_144f9a670_37 s_140539a60_32
#define s_144f9a670_38 s_140539a60_32
#define s_144f9b6b0_0 s_140581360_0
#define s_144f9b6d0_0 s_141116f10_34
#define s_144f9b6f0_0 s_140d11990_0
#define s_144f9b730_0 s_140142f80_1
#define s_144f9b750_0 s_1408bad70_34
#define s_144f9b770_0 s_14089ba40_42
#define s_144f9b790_0 s_1408bad70_40
#define s_144f9b7b0_0 s_1408bad70_43
#define s_144f9b7d0_0 s_140866cd0_0
#define s_144f9b7f0_0 s_1408bad70_49
#define s_144f9b810_0 s_1408bad70_52
#define s_144f9b830_0 s_140337d60_32
#define s_144f9b870_0 s_1411ca770_0
#define s_144f9b890_0 s_14309bcc0_36
#define s_144f9b8c0_0 s_142f43250_1
#define s_144f9b8e0_0 s_141cdeb00_169
#define s_144f9b920_0 s_1412ab440_32
#define s_144f9b940_0 s_144838b90_33
#define s_144f9b960_0 s_140018380_32
#define s_144f9b9a0_0 s_1402ed250_34
#define s_144f9ba10_0 s_14025f720_0
#define s_144f9ba80_0 s_140505490_0
#define s_144f9baf0_0 s_14003ba20_0
#define s_144f9bc70_0 s_1400f3720_67
#define s_144f9bce0_0 s_141fee7a0_33
#define s_144f9bd50_0 s_1402af490_44
#define s_144f9bdc0_0 s_140450eb0_36
#define s_144f9be30_0 s_1403aa150_32
#define s_144f9bea0_2 s_144f9bea0_1

struct s_144f9a670_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[540];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9a670_1) == 600, "");
struct s_144f9a670_39 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[244];
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint8_t _pad_0x110[20];
            uint8_t f0x124_8;
            uint8_t f0x125_8;
            uint8_t f0x126_8;
            uint8_t f0x127_8;
            uint8_t f0x128_8;
            uint8_t f0x129_8;
            uint8_t f0x12a_8;
            uint8_t f0x12b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[246];
            uint16_t f0xf6_16;
            uint8_t _pad1_0xf8[2];
            uint16_t f0xfa_16;
            uint8_t _pad1_0xfc[2];
            uint16_t f0xfe_16;
            uint8_t _pad1_0x100[2];
            uint16_t f0x102_16;
            uint8_t _pad1_0x104[2];
            uint16_t f0x106_16;
            uint8_t _pad1_0x108[2];
            uint16_t f0x10a_16;
            uint8_t _pad1_0x10c[2];
            uint16_t f0x10e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9a670_39) == 300, "");
struct s_144f9b710_0 {
    uint8_t _pad_0x0[204];
    uint16_t f0xcc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9b710_0) == 206, "");
struct s_144f9b850_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9b850_0) == 24, "");
struct s_144f9b900_0 {
    uint8_t _pad_0x0[174];
    uint16_t f0xae_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9b900_0) == 176, "");
struct s_144f9b980_0 {
    uint8_t _pad_0x0[182];
    uint16_t f0xb6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9b980_0) == 184, "");
struct s_144f9bb60_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9bb60_1) == 32, "");
struct s_144f9bb60_2 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[528];
    uint8_t f0x258_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9bb60_2) == 601, "");
struct s_144f9bea0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9bea0_1) == 216, "");

struct class_1465c38b0;
struct s_14053dce0_0;
struct s_144f9a670_1;
struct s_14053dce0_0;
struct s_140581360_0;
struct s_141116f10_34;
struct s_140d11990_0;
struct s_144f9b710_0;
struct s_140142f80_1;
struct s_1408bad70_34;
struct s_14089ba40_42;
struct s_1408bad70_40;
struct s_1408bad70_43;
struct s_140866cd0_0;
struct s_1408bad70_49;
struct s_1408bad70_52;
struct s_140337d60_32;
struct s_144f9b850_0;
struct s_1411ca770_0;
struct s_14309bcc0_36;
struct s_142f43250_1;
struct s_141cdeb00_169;
struct s_144f9b900_0;
struct s_1412ab440_32;
struct s_144838b90_33;
struct s_140018380_32;
struct s_144f9b980_0;
struct s_1402ed250_34;
struct s_14025f720_0;
struct s_140505490_0;
struct s_14003ba20_0;
struct s_14053dce0_0;
struct s_144f9bb60_1;
struct s_144f9bb60_2;
struct s_1400f3720_67;
struct s_141fee7a0_33;
struct s_1402af490_44;
struct s_140450eb0_36;
struct s_1403aa150_32;
struct s_144f9bea0_1;

void sub_144f9a670(struct s_144f9a670_0 *a1, struct s_144f9a670_1 *a2);
int32_t sub_144f9b690(struct s_144f9b690_0 *a1, uint32_t a2, uint8_t a3);
uint128_t sub_144f9b6b0(struct s_144f9b6b0_0 *a1, uint128_t a2);
uint128_t sub_144f9b6d0(struct s_144f9b6d0_0 *a1, uint128_t a2);
uint128_t sub_144f9b6f0(struct s_144f9b6f0_0 *a1, uint128_t a2);
uint128_t sub_144f9b710(struct s_144f9b710_0 *a1, uint128_t a2);
uint128_t sub_144f9b730(struct s_144f9b730_0 *a1, uint128_t a2);
uint128_t sub_144f9b750(struct s_144f9b750_0 *a1, uint128_t a2);
uint128_t sub_144f9b770(struct s_144f9b770_0 *a1, uint128_t a2);
uint128_t sub_144f9b790(struct s_144f9b790_0 *a1, uint128_t a2);
uint128_t sub_144f9b7b0(struct s_144f9b7b0_0 *a1, uint128_t a2);
uint128_t sub_144f9b7d0(struct s_144f9b7d0_0 *a1, uint128_t a2);
uint128_t sub_144f9b7f0(struct s_144f9b7f0_0 *a1, uint128_t a2);
uint128_t sub_144f9b810(struct s_144f9b810_0 *a1, uint128_t a2);
uint128_t sub_144f9b830(struct s_144f9b830_0 *a1, uint128_t a2);
float sub_144f9b850(struct s_144f9b850_0 *a1);
float sub_144f9b870(struct s_144f9b870_0 *a1, float a2);
uint128_t sub_144f9b890(struct s_144f9b890_0 *a1, float a2);
uint128_t sub_144f9b8c0(struct s_144f9b8c0_0 *a1, uint128_t a2);
uint128_t sub_144f9b8e0(struct s_144f9b8e0_0 *a1, uint128_t a2);
uint128_t sub_144f9b900(struct s_144f9b900_0 *a1, uint128_t a2);
uint128_t sub_144f9b920(struct s_144f9b920_0 *a1, uint128_t a2);
uint128_t sub_144f9b940(struct s_144f9b940_0 *a1, uint128_t a2);
uint128_t sub_144f9b960(struct s_144f9b960_0 *a1, uint128_t a2);
uint128_t sub_144f9b980(struct s_144f9b980_0 *a1, uint128_t a2);
void sub_144f9b9a0(struct s_144f9b9a0_0 *a1, uint128_t a2);
void sub_144f9ba10(struct s_144f9ba10_0 *a1, uint128_t a2);
void sub_144f9ba80(struct s_144f9ba80_0 *a1, uint128_t a2);
void sub_144f9baf0(struct s_144f9baf0_0 *a1, uint128_t a2);
void sub_144f9bb60(struct s_144f9bb60_0 *a1, struct s_144f9bb60_1 *a2, struct s_144f9bb60_2 *a3);
void sub_144f9bc70(struct s_144f9bc70_0 *a1, uint128_t a2);
void sub_144f9bce0(struct s_144f9bce0_0 *a1, uint128_t a2);
void sub_144f9bd50(struct s_144f9bd50_0 *a1, uint128_t a2);
void sub_144f9bdc0(struct s_144f9bdc0_0 *a1, uint128_t a2);
void sub_144f9be30(struct s_144f9be30_0 *a1, uint128_t a2);
void sub_144f9bea0(float a1, struct class_1465c38b0 *a2, struct s_144f9bea0_2 *a3);

#ifdef __cplusplus
}
#endif
