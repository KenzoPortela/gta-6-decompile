#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14362d900_0 s_1400016d0_33
#define s_14362df20_32 s_1400016d0_33
#define s_14362d500_32 s_1406411f0_0
#define s_14362d380_32 s_140001440_34
#define s_14362d730_0 s_14362d430_0
#define s_14362df20_0 s_14362d430_0
#define s_14362e1c0_0 s_14362d430_0
#define s_14362ea80_0 s_14362d430_0
#define s_14362d730_32 s_1400fb700_33
#define s_14362d730_33 s_142995290_36
#define s_14362d900_1 s_14362d870_1
#define s_14362d870_32 s_140001440_34
#define s_14362d870_33 s_14000e2a0_37
#define s_14362d900_32 s_140001440_34
#define s_14362d900_33 s_1409a12c0_33
#define s_14362d900_34 s_140127da0_36
#define s_14362e160_32 s_1401a3360_32
#define s_14362e1c0_1 s_14000b810_32
#define s_14362e1c0_32 s_140057c80_38
#define s_14362e1c0_33 s_14003bf10_33
#define s_14362e1c0_34 s_140057c80_38
#define s_14362ea80_32 s_14000b5b0_33
#define s_14362ea80_33 s_14000b5b0_33
#define s_14362ea80_34 s_140001440_34
#define s_145302dc0_1 s_1400016d0_33

struct s_14362d260_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint32_t f0x80_32;
    uint64_t f0x84_64;
    uint64_t f0x8c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362d260_0) == 148, "");
struct s_14362d380_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362d380_0) == 56, "");
struct s_14362d430_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[24];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint8_t f0x40_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[32];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[8];
            uint32_t f0x3c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362d430_0) == 65, "");
struct s_14362d500_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362d500_0) == 12, "");
struct s_14362d870_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[16];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362d870_1) == 132, "");
struct s_14362df20_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[14];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[80];
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[6];
            uint32_t f0xa0_32;
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint16_t f0xb8_16;
            uint8_t _pad_0xba[30];
            uint64_t f0xd8_64;
            uint16_t f0xe0_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362df20_1) == 226, "");
struct s_14362e160_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362e160_0) == 16, "");
struct s_14362e940_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[92];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362e940_0) == 136, "");
struct s_14362e9e0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[96];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14362e9e0_0) == 140, "");
#define s_14362de50_32 class_1462e68f0

struct s_14362d260_0;
struct s_14362d380_0;
struct s_14362d430_0;
struct s_14362d500_0;
struct s_14362d430_0;
struct s_14362d870_1;
struct s_1400016d0_33;
struct s_14362d870_1;
struct s_14362d430_0;
struct s_14362df20_1;
struct s_14362e160_0;
struct s_14362d430_0;
struct s_14000b810_32;
struct s_14362e940_0;
struct s_14362e9e0_0;
struct s_14362d430_0;
struct s_1400016d0_33;

struct s_14362d260_0 *sub_14362d260(struct s_14362d260_0 *a1);
void sub_14362d380(struct s_14362d380_0 *a1);
struct s_14362d430_0 *sub_14362d430(struct s_14362d430_0 *a1);
void sub_14362d500(struct s_14362d500_0 *a1, uint32_t a2, uint32_t a3);
void sub_14362d730(struct s_14362d730_0 *a1);
void sub_14362d870(struct s_14362d900_0 *a1, struct s_14362d870_1 *a2);
void sub_14362d900(struct s_14362d900_0 *a1, struct s_14362d900_1 *a2);
uint64_t sub_14362de50(void *a1);
void sub_14362df10(void *a1, struct s_145302dc0_1 *a2);
void sub_14362df20(struct s_14362df20_0 *a1, struct s_14362df20_1 *a2);
uint64_t sub_14362e160(struct s_14362e160_0 *a1);
void sub_14362e1c0(struct s_14362e1c0_0 *a1, struct s_14362e1c0_1 *a2);
void sub_14362e940(struct s_14362e940_0 *a1);
void sub_14362e9e0(struct s_14362e9e0_0 *a1);
void sub_14362ea80(struct s_14362ea80_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
