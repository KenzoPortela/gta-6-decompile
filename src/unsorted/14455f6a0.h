#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14455f6a0_3 s_140181fb0_3
#define s_14455fb70_33 s_140705c60_37
#define s_14455f770_0 s_14033dc90_32
#define s_14455f880_0 s_140001140_32
#define s_14455f880_1 s_140007210_32
#define s_14455f8e0_0 s_140d09fd0_32
#define s_14455f8e0_1 s_140007210_32
#define s_14455fa20_32 s_14012d160_32
#define s_14455fb50_32 s_1400b0050_34
#define s_14455fb70_32 s_140075fa0_32
#define s_14455fbc0_32 s_140075fa0_32
#define s_144560670_0 s_14455fc50_0
#define s_144560530_1 s_14455fc50_32
#define s_14455fc50_33 s_140001140_32
#define s_14455fc50_34 s_140a5c3b0_34
#define s_1445602b0_33 s_1400535c0_34
#define s_1445602b0_34 s_1400535c0_34
#define s_144560560_0 s_1401ca7b0_38
#define s_144560810_32 s_14010e990_2
#define s_144560910_0 s_14283d480_37
#define s_144560990_0 s_140f6f8b0_34
#define s_1445609e0_0 s_140303700_1
#define s_1445609e0_1 s_1410e79b0_0
#define s_1445609e0_2 s_1410e79b0_0
#define s_14511e990_1 s_14455fc50_35

#define FD_SLOTS_class_146631fe0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146631fe0_vtbl { FD_SLOTS_class_146631fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631fe0_vtbl) == 32, "");
#define FD_SLOTS_class_146633ef0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146633ef0_vtbl { FD_SLOTS_class_146633ef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633ef0_vtbl) == 40, "");
#define FD_FIELDS_class_146631fe0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[8]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[3]; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64; \
    uint64_t f0x50_64;
struct class_146631fe0 { union { struct class_146631fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631fe0 
#ifdef __cplusplus
struct class_146631fe0 * ctor(uint64_t a2); struct class_146631fe0 * vf0(uint32_t a2); uint64_t vf2(uint64_t a2, uint64_t a3); void vf1(uint64_t a2, uint64_t a3, struct s_144560c20_3 *a4); void vf3(uint64_t a2, struct s_140096f50_41 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631fe0) == 88, "");
#define FD_FIELDS_class_146633ef0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7]; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint64_t f0x40_64;
struct class_146633ef0 { union { struct class_146633ef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633ef0 
#ifdef __cplusplus
int8_t vf1(void *a2, uint32_t a3, uint64_t a4); uint64_t vf2(); void vf3(uint32_t a2, uint32_t a3, void *a4, uint64_t a5); void vf4(uint32_t a2, uint32_t a3, void *a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633ef0) == 72, "");
struct s_14455f760_3 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455f760_3) == 48, "");
struct s_14455f880_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455f880_2) == 80, "");
struct s_14455f8e0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455f8e0_2) == 80, "");
struct s_14455f980_2 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[48];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[28];
    uint64_t f0xa8_64;
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455f980_2) == 177, "");
struct s_14455fc50_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[24];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455fc50_0) == 288, "");
struct s_14455fc50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455fc50_32) == 16, "");
struct s_14455fc50_35 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14455fc50_35) == 32, "");
struct s_1445602b0_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445602b0_3) == 26, "");
struct s_1445602b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445602b0_32) == 26, "");
struct s_144560530_0 {
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144560530_0) == 312, "");

struct class_146631fe0;
struct class_146633ef0;
struct class_146633fb0;
struct s_1401851d0_0;
struct s_140181fb0_3;
struct s_14455f760_3;
struct s_14033dc90_32;
struct s_140001140_32;
struct s_140007210_32;
struct s_14455f880_2;
struct s_140d09fd0_32;
struct s_140007210_32;
struct s_14455f8e0_2;
struct s_14455f980_2;
struct s_14455fc50_0;
struct s_1445602b0_3;
struct s_144560530_0;
struct s_14455fc50_32;
struct s_1401ca7b0_38;
struct s_14455fc50_0;
struct s_14283d480_37;
struct s_140f6f8b0_34;
struct s_140303700_1;
struct s_1410e79b0_0;
struct s_1410e79b0_0;
struct s_14455fc50_35;
#define s_14538a0f0_0 class_1466315c0
struct class_1466315c0;

extern const uint8_t g_146631f00[];
extern const uint8_t g_146631f04[];
extern const uint8_t g_146631f10[];
extern const uint8_t g_146631f18[];
extern const uint8_t g_146631f20[];
extern const uint8_t g_146631f24[];
extern const uint8_t g_146631f28[];
extern const uint8_t g_146631fe0[];
extern const uint8_t g_146632000[];
extern const uint8_t g_146633ef0[];
extern const uint8_t g_146634b80[];

int8_t sub_14455f6a0(uint64_t a1, uint8_t a2, uint64_t a3, struct s_14455f6a0_3 *a4, uint64_t a5);
void sub_14455f760(uint64_t a1, struct s_14538a0f0_0 *a2, uint64_t a3, struct s_14455f760_3 *a4);
void sub_14455f770(struct s_14455f770_0 *a1, struct s_14538a0f0_0 *a2);
uint64_t sub_14455f870(void *a1, uint32_t a2);
int32_t sub_14455f880(struct s_14455f880_0 *a1, struct s_14455f880_1 *a2, struct s_14455f880_2 *a3, uint8_t a4);
void sub_14455f8e0(struct s_14455f8e0_0 *a1, struct s_14455f8e0_1 *a2, struct s_14455f8e0_2 *a3);
int8_t sub_14455f980(uint64_t a1, uint64_t a2, struct s_14455f980_2 *a3, uint8_t a4);
uint64_t sub_14455fc00(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
int8_t sub_14455fc50(struct s_14455fc50_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void *sub_1445602b0(struct s_1401851d0_0 *a1, uint32_t a2, uint64_t a3, struct s_1445602b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9);
void sub_144560530(struct s_144560530_0 *a1, struct s_144560530_1 *a2);
void sub_144560560(struct s_144560560_0 *a1, void *a2, uint64_t a3);
void sub_144560670(struct s_144560670_0 *a1, uint64_t a2, struct s_14511e990_1 *a3);
int8_t sub_144560810(uint32_t a1, uint32_t a2, uint32_t a3);
void sub_144560910(struct s_144560910_0 *a1, float a2, uint128_t a3);
float sub_144560990(struct s_144560990_0 *a1, float a2, uint128_t a3);
void sub_1445609e0(struct s_1445609e0_0 *a1, struct s_1445609e0_1 *a2, struct s_1445609e0_2 *a3, int32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
