#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14500c5c0_33 s_14004c170_33
#define s_14500d5a0_32 s_14004c170_33
#define s_14500c5c0_35 s_140264220_34
#define s_14500d5a0_33 s_140264220_34
#define s_14500c5c0_36 s_140264220_35
#define s_14500d140_0 s_140264220_35
#define s_14500c5c0_39 s_140673090_35
#define s_14500c5c0_40 s_140673090_45
#define s_14500c5c0_42 s_140673090_46
#define s_14500c5c0_44 s_144ad9dd0_39
#define s_14500c5c0_46 s_144ad9dd0_40
#define s_14500c5c0_48 s_144ad9dd0_47
#define s_14500c5c0_50 s_144ad9dd0_48
#define s_14500c5c0_34 s_140057c80_38
#define s_14500c5c0_38 s_14017f470_34
#define s_14500c5c0_43 s_14017f470_34
#define s_14500c5c0_47 s_14017f470_34
#define s_14500c5c0_51 s_14017f470_34
#define s_14500c5c0_52 s_140007210_32
#define s_14500c5c0_54 s_140031a00_38
#define s_14500c5c0_55 s_140031a00_38
#define s_14500d100_0 s_140395ba0_33
#define s_14500d270_0 s_14114a640_33
#define s_14500d2d0_3 s_14006bd80_33
#define s_14500d330_1 s_140052c00_37
#define s_14500d5a0_1 s_140118050_0

struct s_14500c5c0_3 {
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[280];
    uint32_t f0x3bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500c5c0_3) == 960, "");
struct s_14500c5c0_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[296];
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint32_t f0x140_32;
            uint32_t f0x144_32;
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint32_t f0x164_32;
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint64_t f0x178_64;
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint64_t f0x188_64;
            uint64_t f0x190_64;
            uint8_t _pad_0x198[32];
            uint32_t f0x1b8_32;
            uint32_t f0x1bc_32;
            uint32_t f0x1c0_32;
            uint8_t _pad_0x1c4[92];
            uint32_t f0x220_32;
            uint32_t f0x224_32;
            union { uint32_t f0x228_32; float f0x228_f32; };
            uint32_t f0x22c_32;
            uint32_t f0x230_32;
            union { uint32_t f0x234_32; float f0x234_f32; };
            uint64_t f0x238_64;
            uint32_t f0x240_32;
            uint32_t f0x244_32;
            uint32_t f0x248_32;
            uint64_t f0x24c_64;
            uint32_t f0x254_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
            uint8_t _pad1_0x140[120];
            uint64_t f0x1b8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500c5c0_32) == 600, "");
struct s_14500c5c0_41 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500c5c0_41) == 24, "");
struct s_14500c5c0_45 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500c5c0_45) == 24, "");
struct s_14500c5c0_49 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500c5c0_49) == 24, "");
struct s_14500c5c0_53 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500c5c0_53) == 24, "");
struct s_14500c5c0_56 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500c5c0_56) == 100, "");
struct s_14500d1a0_3 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500d1a0_3) == 76, "");
struct s_14500d3f0_0 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[4];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500d3f0_0) == 412, "");
#define s_14500c5c0_0 class_1466d0d20
#define s_14500d5a0_0 class_1466d0d20
#define s_14500c5c0_37 class_1466d1380

struct class_1466d1380;
#define s_14500c5c0_0 class_1466d0d20
struct class_1466d0d20;
struct s_14500c5c0_3;
struct s_140395ba0_33;
struct s_140264220_35;
struct s_14500d1a0_3;
struct s_14114a640_33;
struct s_14006bd80_33;
struct s_140052c00_37;
struct s_14500d3f0_0;
#define s_14500d5a0_0 class_1466d0d20
struct class_1466d0d20;
struct s_140118050_0;

uint64_t sub_14500c5c0(struct s_14500c5c0_0 *a1, uint64_t a2, float a3, struct s_14500c5c0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
float sub_14500d100(struct s_14500d100_0 *a1, void *a2, void *a3);
int32_t sub_14500d140(struct s_14500d140_0 *a1, void *a2, void *a3, struct s_14500d1a0_3 *a4, uint64_t a5);
int8_t class_1466d1340__vf7(uint64_t a1, void *a2, void *a3, struct s_14500d1a0_3 *a4, uint64_t a5);
uint128_t sub_14500d230(void *a1, void *a2, void *a3, void *a4);
int8_t sub_14500d270(struct s_14500d270_0 *a1, void *a2);
int32_t class_1466d1380__vf7(struct class_1466d1380 *self, void *a2, void *a3, struct s_14500d2d0_3 *a4, uint64_t a5);
int32_t sub_14500d330(void *a1, struct s_14500d330_1 *a2);
uint64_t sub_14500d3f0(struct s_14500d3f0_0 *a1, void *a2, void *a3);
uint64_t sub_14500d5a0(struct s_14500d5a0_0 *a1, struct s_14500d5a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
