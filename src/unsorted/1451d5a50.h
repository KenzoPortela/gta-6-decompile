#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451d5e40_0 s_14002cd70_0
#define s_1451d64b0_0 s_14002cd70_0
#define s_1451d64b0_33 s_14002cd70_0
#define s_1451d67c0_0 s_14002cd70_0
#define s_1451d6360_0 s_140104a30_33
#define s_1451d5a50_0 s_14026f7a0_0
#define s_1451d5a50_32 s_14026f7a0_32
#define s_1451d5a50_35 s_14026f7a0_33
#define s_1451d5e40_35 s_140399380_35
#define s_1451d67c0_34 s_140399380_35
#define s_1451d6360_3 s_14519e990_0
#define s_1451d5a50_33 s_140001440_34
#define s_1451d5a50_38 s_1424eadf0_40
#define s_1451d5e40_32 s_140001550_32
#define s_1451d64b0_2 s_1451d5e40_33
#define s_1451d5e40_34 s_140001550_33
#define s_1451d5e40_36 s_140001550_33
#define s_1451d5e40_38 s_140001550_33
#define s_1451d5e40_39 s_14040e420_33
#define s_1451d5e40_40 s_14040e420_33
#define s_1451d67c0_32 s_140001550_32
#define s_1451d67c0_33 s_140001550_33
#define s_1451d67c0_35 s_140001550_33
#define s_1451d67c0_36 s_140050480_35
#define s_1451d67c0_37 s_140001550_33
#define s_1451d67c0_38 s_140001550_33

struct s_1451d5a50_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[148];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d5a50_34) == 212, "");
struct s_1451d5a50_36 {
    uint8_t _pad_0x0[220];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    uint8_t _pad_0xe0[12];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[20];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d5a50_36) == 264, "");
struct s_1451d5a50_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d5a50_37) == 16, "");
struct s_1451d5e40_1 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint32_t f0x98_32;
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
    uint8_t f0xa6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d5e40_1) == 167, "");
struct s_1451d5e40_33 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[11];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[8];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[28];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d5e40_33) == 120, "");
struct s_1451d5e40_37 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d5e40_37) == 29, "");
struct s_1451d6360_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[4];
            uint64_t f0x1c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d6360_32) == 36, "");
#define s_1451d64b0_32 class_1462e6510

struct s_14026f7a0_0;
struct s_14002cd70_0;
struct s_1451d5e40_1;
struct s_140104a30_33;
struct s_14519e990_0;
struct s_14002cd70_0;
struct s_1451d5e40_33;
struct s_14002cd70_0;

void sub_1451d5a50(struct s_1451d5a50_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6);
float sub_1451d5dd0(void *a1, void *a2, void *a3, float a4, uint64_t a5);
void sub_1451d5e40(struct s_1451d5e40_0 *a1, struct s_1451d5e40_1 *a2, uint128_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10);
uint128_t sub_1451d6360(struct s_1451d6360_0 *a1, uint8_t a2, uint64_t a3, struct s_1451d6360_3 *a4, uint64_t a5);
uint128_t sub_1451d64b0(struct s_1451d64b0_0 *a1, uint128_t a2, struct s_1451d64b0_2 *a3);
uint128_t sub_1451d67c0(struct s_1451d67c0_0 *a1, uint8_t a2, float a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
