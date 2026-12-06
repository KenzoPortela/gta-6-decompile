#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6aca0_38 s_140004430_0
#define s_144e6b090_0 s_140004430_0
#define s_144e6b160_37 s_140004430_0
#define s_144e6b160_0 s_140031a00_0
#define s_144e6b740_0 s_140031a00_0
#define s_144e6abc0_32 s_14004c170_33
#define s_144e6aca0_33 s_14004c170_33
#define s_144e6b940_40 s_14004c170_33
#define s_144e6abf0_32 s_140001550_32
#define s_144e6abf0_33 s_140003a10_33
#define s_144e6abf0_34 s_1400313f0_36
#define s_144e6aca0_32 s_140001550_32
#define s_144e6aca0_36 s_140003a10_33
#define s_144e6aca0_37 s_14002eb40_36
#define s_144e6aca0_39 s_14002eb40_36
#define s_144e6aca0_40 s_140003a10_33
#define s_144e6aca0_41 s_140003a10_33
#define s_144e6aca0_42 s_140003a10_33
#define s_144e6aca0_43 s_14002eb40_36
#define s_144e6aca0_45 s_140003a10_33
#define s_144e6aca0_46 s_14002eb40_36
#define s_144e6b160_1 s_1400c5130_0
#define s_144e6b160_32 s_140001550_32
#define s_144e6b160_34 s_140003a10_33
#define s_144e6b160_35 s_140014c20_0
#define s_144e6b160_36 s_14002eb40_36
#define s_144e6b160_38 s_14002eb40_36
#define s_144e6b160_39 s_14002eb40_36
#define s_144e6b160_40 s_143a77ea0_36
#define s_144e6b6e0_34 s_1400f8e20_33
#define s_144e6b940_32 s_140001550_32
#define s_144e6b940_33 s_140031a00_38
#define s_144e6b940_35 s_140003a10_33
#define s_144e6b940_37 s_140003a10_33
#define s_144e6b940_41 s_140003a10_33
#define s_144e6b940_42 s_140003a10_33
#define s_144e6b940_43 s_140003a10_33
#define s_144e6b940_44 s_140003a10_33
#define s_144e6bdc0_32 s_1408a01b0_16
#define s_144e6be20_1 s_1401294b0_1
#define s_144e6be20_32 s_1400f9c40_32
#define s_144e6be20_33 s_14016e410_2
#define s_144e6bf80_0 s_14001b020_1

struct s_144e6aca0_34 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[2308];
    uint8_t f0x1280_8;
    uint8_t _pad_0x1281[39];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6aca0_34) == 4784, "");
struct s_144e6aca0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6aca0_35) == 16, "");
struct s_144e6aca0_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6aca0_44) == 16, "");
struct s_144e6b090_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b090_32) == 16, "");
struct s_144e6b160_33 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[2348];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b160_33) == 4784, "");
struct s_144e6b6e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b6e0_32) == 16, "");
struct s_144e6b6e0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[31];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b6e0_33) == 56, "");
struct s_144e6b940_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[16];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint32_t f0x8c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b940_0) == 144, "");
struct s_144e6b940_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[956];
            uint32_t f0x3bc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[959];
            uint8_t f0x3bf_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b940_1) == 960, "");
struct s_144e6b940_34 {
    uint8_t _pad_0x0[2424];
    uint32_t f0x978_32;
    uint8_t _pad_0x97c[2364];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b940_34) == 4800, "");
struct s_144e6b940_36 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[1592];
    union { uint32_t f0x6d0_32; float f0x6d0_f32; };
    union { uint32_t f0x6d4_32; float f0x6d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b940_36) == 1752, "");
struct s_144e6b940_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b940_38) == 16, "");
struct s_144e6b940_39 {
    uint8_t _pad_0x0[58];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[3];
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e6b940_39) == 64, "");
#define s_144e6abc0_2 class_1466d0d20
#define s_144e6aca0_2 class_1466d0d20
#define s_144e6b160_2 class_1466d0d20
#define s_144e6b940_2 class_1466d0d20

struct class_1463fa420;
#define s_14004c170_2 class_1466d0d20
struct class_1466d0d20;
#define s_144e6abc0_2 class_1466d0d20
struct class_1466d0d20;
#define s_144e6aca0_2 class_1466d0d20
struct class_1466d0d20;
struct s_140004430_0;
struct s_140031a00_0;
struct s_1400c5130_0;
#define s_144e6b160_2 class_1466d0d20
struct class_1466d0d20;
struct s_140031a00_0;
struct s_144e6b940_0;
struct s_144e6b940_1;
#define s_144e6b940_2 class_1466d0d20
struct class_1466d0d20;
struct s_1401294b0_1;
struct s_14001b020_1;

extern const uint8_t g_1461ecfc0[];
extern const uint8_t g_1461ed2c0[];
extern uint8_t g_149dd7e60[];
extern uint32_t g_14a924828;

void sub_144e6abc0(uint64_t a1, struct s_144e6b160_1 *a2, struct s_144e6abc0_2 *a3);
void sub_144e6abe0(struct class_1463fa420 *a1, struct s_144e6b160_1 *a2, struct s_144e6aca0_2 *a3, uint64_t a4);
uint64_t sub_144e6abf0(struct class_1463fa420 *a1, struct s_144e6b160_1 *a2, struct s_144e6aca0_2 *a3, uint64_t a4);
uint64_t class_1463fa420__vf4(struct class_1463fa420 *self, struct s_144e6b160_1 *a2, struct s_144e6aca0_2 *a3, uint64_t a4);
void *sub_144e6b070(void);
int8_t sub_144e6b080(void);
void *sub_144e6b090(struct s_144e6b090_0 *a1);
void *sub_144e6b140(void);
uint64_t sub_144e6b150(void);
uint64_t sub_144e6b160(struct s_144e6b160_0 *a1, struct s_144e6b160_1 *a2, struct s_144e6b160_2 *a3, uint64_t a4, uint64_t a5, uint16_t a6, uint32_t a7);
int8_t sub_144e6b6e0(uint32_t a1);
void sub_144e6b740(struct s_144e6b740_0 *a1, uint32_t a2, struct s_144e6b940_1 *a3, struct s_14004c170_2 *a4, uint64_t a5);
uint64_t sub_144e6b930(void *a1, uint16_t a2, void *a3, uint64_t a4);
void sub_144e6b940(struct s_144e6b940_0 *a1, struct s_144e6b940_1 *a2, struct s_144e6b940_2 *a3);
int32_t sub_144e6bdc0(void);
void *sub_144e6be00(void);
int8_t sub_144e6be10(void *a1);
void sub_144e6be20(struct s_144e6bf80_0 *a1, struct s_144e6be20_1 *a2);
void sub_144e6be90(void *a1);
int8_t sub_144e6bf20(void);
int32_t sub_144e6bf40(void);
void sub_144e6bf60(void);
void sub_144e6bf80(struct s_144e6bf80_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
