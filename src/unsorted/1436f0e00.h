#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436f1970_32 s_1400016d0_33
#define s_1436f1ad0_32 s_1400016d0_33
#define s_1436f1e10_1 s_1400016d0_33
#define s_1436f2920_1 s_1400016d0_33
#define s_1436f42e0_1 s_1400016d0_33
#define s_1436f18e0_1 s_1401af510_1
#define s_1436f0e70_32 s_1404bf820_0
#define s_1436f1140_32 s_140005030_32
#define s_1436f12b0_32 s_140001550_32
#define s_1436f12b0_33 s_140003a10_33
#define s_1436f12b0_34 s_140003fc0_33
#define s_1436f1cc0_1 s_140001440_32
#define s_1436f3f10_32 s_1436f2920_32
#define s_1436f3f10_33 s_1436f2920_33
#define s_1436f3fc0_32 s_1436f2920_33
#define s_1436f42e0_2 s_1400ca9a0_35
#define s_1436f42e0_32 s_1401af390_1

#define FD_SLOTS_class_1464b6000 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1464b6000_vtbl { FD_SLOTS_class_1464b6000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464b6000_vtbl) == 64, "");
#define FD_FIELDS_class_1464b6000 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[8]; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[16]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[4]; \
            uint8_t f0x35_8; \
            uint8_t _pad_0x36[2]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[3]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[4]; \
            uint32_t f0x4c_32; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            uint32_t f0x58_32; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint8_t f0x74_8; \
            uint8_t _pad_0x75[3]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint64_t f0x9c_64; \
            uint64_t f0xa4_64; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            uint8_t _pad_0xb4[12]; \
            uint64_t f0xc0_64; \
            uint8_t _pad_0xc8[40]; \
            uint64_t f0xf0_64; \
            union { uint32_t f0xf8_32; float f0xf8_f32; }; \
            union { uint32_t f0xfc_32; float f0xfc_f32; }; \
            union { uint32_t f0x100_32; float f0x100_f32; }; \
            union { uint32_t f0x104_32; float f0x104_f32; }; \
            union { uint32_t f0x108_32; float f0x108_f32; }; \
            union { uint32_t f0x10c_32; float f0x10c_f32; }; \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            uint32_t f0x114_32; \
            union { uint32_t f0x118_32; float f0x118_f32; }; \
            union { uint32_t f0x11c_32; float f0x11c_f32; }; \
            union { uint32_t f0x120_32; float f0x120_f32; }; \
            union { uint32_t f0x124_32; float f0x124_f32; }; \
            union { uint32_t f0x128_32; float f0x128_f32; }; \
            union { uint32_t f0x12c_32; float f0x12c_f32; }; \
            union { uint32_t f0x130_32; float f0x130_f32; }; \
            uint32_t f0x134_32; \
            uint64_t f0x138_64; \
            uint32_t f0x140_32; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64;  \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint64_t f0x168_64;  \
            uint8_t f0x170_8; \
            uint8_t f0x171_8; \
            uint16_t f0x172_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[4]; \
            uint64_t f0x3c_64; \
            uint8_t _pad1_0x44[80]; \
            uint32_t f0x94_32; \
            uint8_t _pad1_0x98[8]; \
            uint32_t f0xa0_32; \
            uint8_t _pad1_0xa4[8]; \
            uint64_t f0xac_64; \
            uint8_t _pad1_0xb4[136]; \
            uint32_t f0x13c_32; \
            uint8_t _pad1_0x140[48]; \
            uint16_t f0x170_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[360]; \
            uint32_t f0x170_32; \
        }; \
    };
struct class_1464b6000 { union { struct class_1464b6000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464b6000 
#ifdef __cplusplus
int32_t sub_1436f2920(struct s_1400016d0_33 *a2); int32_t sub_1436f37a0(uint32_t a2); int32_t vf5(void *a2, uint32_t a3, uint8_t a4); struct class_1464b6000 * ctor(); struct class_1464b6000 * deleting_dtor(uint32_t a2); void dtor(); void sub_1436f1e10(struct s_1400016d0_33 *a2); void sub_1436f2720(); void sub_1436f35e0(); void sub_1436f3640(); void sub_1436f36b0(); void vf1(struct s_1401af510_1 *a2); void vf2(void *a2); void vf3(); void vf4(); void vf6(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464b6000) == 372, "");
struct s_1436f2920_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f2920_32) == 24, "");
struct s_1436f2920_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436f2920_33) == 34, "");
#define s_1436f1e10_0 class_1464b6000
#define s_1436f2720_0 class_1464b6000
#define s_1436f2920_0 class_1464b6000
#define s_1436f35e0_0 class_1464b6000
#define s_1436f3640_0 class_1464b6000
#define s_1436f3660_0 class_1464b6000
#define s_1436f37a0_0 class_1464b6000
#define s_1436f3c70_0 class_1464b6000
#define s_1436f3f10_0 class_1464b6000
#define s_1436f3fc0_0 class_1464b6000
#define s_1436f42e0_0 class_1464b6000

struct class_1464b6000;
struct s_1401af510_1;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1436f3660_0 class_1464b6000
struct class_1464b6000;
#define s_1436f3c70_0 class_1464b6000
struct class_1464b6000;
#define s_1436f3f10_0 class_1464b6000
struct class_1464b6000;
#define s_1436f3fc0_0 class_1464b6000
struct class_1464b6000;
#define s_1436f42e0_0 class_1464b6000
struct class_1464b6000;
struct s_1400016d0_33;
struct s_1400ca9a0_35;

extern const uint8_t g_1464b6000[];
extern const uint8_t g_1464ec840[];
extern const uint8_t g_1464ec868[];
extern const uint8_t g_146758d9c[];

void *sub_1436f0e00(int32_t a1);
void sub_1436f0e70(int32_t a1, uint32_t a2);
void sub_1436f1140(void *a1, int32_t a2);
void sub_1436f1200(void *a1);
void sub_1436f1210(void *a1);
void sub_1436f1220(void *a1);
void sub_1436f1230(void *a1);
void sub_1436f1240(void *a1);
void sub_1436f1250(void *a1);
void sub_1436f1260(void *a1, uint64_t a2, uint64_t a3);
void sub_1436f1280(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_1436f1440(void *a1, void *a2);
void sub_1436f1e00(uint32_t a1, uint8_t a2);
void sub_1436f3660(struct s_1436f3660_0 *a1);
void sub_1436f3740(uint32_t a1, uint32_t a2, void *a3, void *a4);
uint32_t sub_1436f3790(uint32_t a1, uint64_t a2);
void sub_1436f3c70(struct s_1436f3c70_0 *a1, uint32_t a2);
void sub_1436f3db0(uint128_t a1, uint128_t a2, float a3, void *a4);
void sub_1436f3f10(struct s_1436f3f10_0 *a1, uint32_t a2, uint32_t a3);
void sub_1436f3fc0(struct s_1436f3fc0_0 *a1);
void sub_1436f42e0(struct s_1436f42e0_0 *a1, struct s_1436f42e0_1 *a2, struct s_1436f42e0_2 *a3);
int32_t sub_1436f43a0(uint32_t a1);
int32_t sub_1436f43c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
