#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f036d0_1 s_140088c80_2
#define s_144f03fb0_1 s_140088c80_2
#define s_144f03250_33 s_1401ef610_36
#define s_144f03610_2 s_1400feec0_32
#define s_144f03900_0 s_144f036f0_0
#define s_144f03cd0_0 s_144f036f0_0
#define s_144f036f0_32 s_1401ef610_36
#define s_144f03cd0_34 s_144f036f0_32
#define s_144f03900_32 s_144f036f0_33
#define s_144f03cd0_32 s_144f036f0_33
#define s_144f03900_33 s_1401ef610_36
#define s_144f03b10_33 s_14000b8b0_2
#define s_144f03cd0_33 s_140014c60_34
#define s_144f03cd0_35 s_1401ef610_36
#define s_144f03fb0_32 s_14035c1a0_32
#define s_144f03fb0_33 s_140014c60_34
#define s_144f041a0_32 s_14001a900_38
#define s_144f041c0_32 s_1407cb700_1
#define s_144f041c0_33 s_1407cb700_1
#define s_144f041c0_34 s_1401ef610_36

struct s_144f03250_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f03250_32) == 24, "");
struct s_144f034f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[96];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint16_t f0x94_16;
            uint8_t _pad_0x96[7];
            uint8_t f0x9d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[142];
            uint64_t f0x8e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f034f0_0) == 158, "");
struct s_144f036f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[2];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f036f0_0) == 62, "");
struct s_144f036f0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
            uint8_t _pad1_0xc[8];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f036f0_33) == 24, "");
struct s_144f03b10_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[96];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint8_t _pad_0x90[13];
            uint8_t f0x9d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[142];
            uint64_t f0x8e_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f03b10_0) == 158, "");
struct s_144f03b10_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f03b10_32) == 24, "");
struct s_144f041c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[8];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[64];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t f0x75_8;
            uint8_t _pad_0x76[2];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t _pad_0x96[7];
            uint8_t f0x9d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[142];
            uint64_t f0x8e_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[148];
            uint16_t f0x94_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f041c0_0) == 158, "");
#define s_144f039c0_0 class_1466770e0
#define s_144f03fb0_0 class_146677110

struct class_146675ab0;
struct class_146675ad0;
struct class_146675af0;
struct class_1466770e0;
struct class_146677110;
struct s_140088c80_1;
struct s_140088c80_2;
struct s_144f034f0_0;
struct s_1400feec0_32;
struct s_140088c80_2;
struct s_144f036f0_0;
struct s_144f036f0_0;
struct s_144f03b10_0;
struct s_144f036f0_0;
struct s_140088c80_2;
struct s_144f041c0_0;

uint64_t sub_144f03250(uint64_t a1, struct class_146675ab0 *a2, uint32_t a3);
void sub_144f033e0(struct class_146675ab0 *a1, void *a2, struct s_140088c80_2 *a3);
struct s_140088c80_1 *class_146675ad0__vf1(struct class_146675ad0 *self, struct s_140088c80_1 *a2, struct s_140088c80_2 *a3, void *a4);
struct s_144f03610_2 *class_146675af0__vf1(struct class_146675af0 *self, struct s_144f03610_2 *a2, struct s_144f036d0_1 *a3, uint64_t a4);
uint64_t sub_144f034f0(struct s_144f034f0_0 *a1);
void sub_144f03610(uint32_t a1, void *a2, struct s_144f03610_2 *a3, struct s_144f036d0_1 *a4, uint64_t a5);
int8_t class_146677110__vf1(struct class_146677110 *self, struct s_144f03fb0_1 *a2, void *a3);
int8_t class_1466770e0__vf1(struct class_1466770e0 *self, struct s_144f036d0_1 *a2, void *a3);
uint64_t sub_144f036f0(struct s_144f036f0_0 *a1);
void sub_144f03900(struct s_144f03900_0 *a1);
uint64_t sub_144f03b10(struct s_144f03b10_0 *a1, uint8_t a2, int32_t a3, uint8_t a4, uint32_t a5);
void sub_144f03cd0(struct s_144f03cd0_0 *a1);
void *sub_144f041a0(uint64_t a1, uint32_t a2);
uint64_t sub_144f041c0(struct s_144f041c0_0 *a1);

#ifdef __cplusplus
}
#endif
