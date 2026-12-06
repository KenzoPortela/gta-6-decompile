#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448e7240_32 s_1400e24b0_32
#define s_1448e77e0_1 s_14032bdf0_1
#define s_1448e70a0_1 s_14036ec40_0
#define s_1448e7240_0 s_1406a1d70_0
#define s_1448e7e70_0 s_141342d70_1
#define s_1448e6bc0_1 s_1431a14d0_1
#define s_1448e6bc0_33 s_1400095a0_32
#define s_1448e6ce0_33 s_1431a17e0_33
#define s_1448e6ce0_34 s_140014250_35
#define s_1448e70a0_32 s_140007de0_32
#define s_1448e73c0_2 s_14001b020_1
#define s_1448e73e0_34 s_14001bdc0_34
#define s_1448e7760_32 s_14002cb00_32
#define s_1448e7870_32 s_14001bfc0_32
#define s_1448e7b10_0 s_1400247d0_1
#define s_1448e7b10_32 s_140057c80_38
#define s_1448e7b60_32 s_140da82e0_42
#define s_1448e7c30_32 s_140da82e0_42
#define s_1448e7cb0_1 s_140003c30_33
#define s_1448e7cb0_32 s_1400095a0_32
#define s_1448e7cb0_35 s_140039400_35
#define s_1448e8110_0 s_14003afa0_32
#define s_1448e8140_32 s_140001830_35
#define s_1448e8190_0 s_140095400_0
#define s_1448e8190_1 s_140078560_32
#define s_1448e8190_32 s_140007de0_32
#define s_1448e82d0_0 s_140779260_0
#define s_1406a1d70_0 s_1400e24b0_2
#define s_14032bdf0_1 s_14031f560_33
#define s_141342d70_1 s_140003c30_33
#define s_1451e8ce0_0 s_140193ed0_1
#define s_140193ed0_1 s_14001cf40_32

struct s_1448e6bc0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[816];
            uint32_t f0x330_32;
            uint16_t f0x334_16;
            uint8_t _pad_0x336[2];
            uint64_t f0x338_64;
            uint32_t f0x340_32;
            uint8_t f0x344_8;
            uint8_t _pad_0x345[1291];
            uint32_t f0x850_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[816];
            uint64_t f0x330_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e6bc0_32) == 2132, "");
struct s_1448e6ce0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[2];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e6ce0_1) == 44, "");
struct s_1448e6ce0_32 {
    uint8_t _pad_0x0[2304];
    uint32_t f0x900_32;
    uint8_t _pad_0x904[4];
    uint64_t f0x908_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e6ce0_32) == 2320, "");
struct s_1448e73e0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e73e0_0) == 28, "");
struct s_1448e73e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e73e0_32) == 15160, "");
struct s_1448e73e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e73e0_33) == 24, "");
struct s_1448e7b60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e7b60_0) == 16, "");
struct s_1448e7c30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e7c30_0) == 16, "");
struct s_1448e7cb0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e7cb0_33) == 16, "");
struct s_1448e7cb0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e7cb0_34) == 40, "");
struct s_1448e7e70_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t _pad_0x12[2];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[20];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[64];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e7e70_1) == 132, "");
struct s_1448e8210_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[12];
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t f0x4c_8;
            uint8_t f0x4d_8;
            uint8_t f0x4e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[76];
            uint16_t f0x4c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448e8210_0) == 79, "");
#define s_1448e7fe0_0 class_14669edf0

struct class_146696f80;
struct class_146699ce0;
struct class_14669a6e0;
struct class_14669b2b0;
struct s_1431a14d0_1;
struct s_1448e6ce0_1;
struct s_14036ec40_0;
struct s_1400e24b0_2;
struct s_14001b020_1;
struct s_1448e73e0_0;
struct s_14031f560_33;
struct s_1400247d0_1;
struct s_1448e7b60_0;
struct s_1448e7c30_0;
struct s_140003c30_33;
struct s_140003c30_33;
struct s_1448e7e70_1;
#define s_1448e7fe0_0 class_14669edf0
struct class_14669edf0;
struct s_14003afa0_32;
struct s_140095400_0;
struct s_140078560_32;
struct s_1448e8210_0;
struct s_140779260_0;
struct s_14001cf40_32;

uint64_t sub_1448e7080(void *a1);
int8_t sub_1448e70a0(void *a1, struct s_1448e70a0_1 *a2);
float sub_1448e70f0(float a1, float a2, float a3);
void sub_1448e7130(uint64_t a1, void *a2, void *a3);
void sub_1448e71b0(uint64_t a1, void *a2, void *a3);
void sub_1448e7240(struct s_1448e7240_0 *a1, void *a2);
int8_t sub_1448e73c0(uint64_t a1, uint32_t a2, struct s_1448e73c0_2 *a3);
uint64_t sub_1448e73e0(struct s_1448e73e0_0 *a1, void *a2, uint64_t a3, uint128_t a4, uint32_t a5);
uint64_t sub_1448e76f0(void *a1, void *a2, uint8_t a3, uint64_t a4, uint32_t a5);
struct s_1448e77e0_1 *sub_1448e77e0(void *a1, struct s_1448e77e0_1 *a2, uint32_t a3);
uint64_t sub_1448e7870(void *a1, void *a2, uint32_t a3);
void *sub_1448e79b0(void *a1, uint64_t a2);
void *sub_1448e7b10(struct s_1448e7b10_0 *a1, void *a2, uint32_t a3);
uint128_t sub_1448e7b60(struct s_1448e7b60_0 *a1, int32_t a2, void *a3);
void *sub_1448e7c30(struct s_1448e7c30_0 *a1, void *a2, int32_t a3);
struct s_1448e7cb0_1 *sub_1448e7cb0(void *a1, struct s_1448e7cb0_1 *a2, void *a3);
void sub_1448e7e70(struct s_1448e7e70_0 *a1, struct s_1448e7e70_1 *a2);
uint64_t sub_1448e7fe0(struct s_1448e7fe0_0 *a1, void *a2, void *a3);
void sub_1448e8110(struct s_1448e8110_0 *a1, struct s_1451e8ce0_0 *a2, void *a3);
int8_t sub_1448e8190(struct s_1448e8190_0 *a1, struct s_1448e8190_1 *a2);
void *class_146699e40__vf61(uint64_t a1, void *a2);
void sub_1448e8210(struct s_1448e8210_0 *a1, float a2);
void sub_1448e82d0(struct s_1448e82d0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
