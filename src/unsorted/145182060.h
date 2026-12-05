#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145183eb0_32 s_140184940_32
#define s_145184320_0 s_140184940_32
#define s_145183ac0_1 s_140184d90_1
#define s_1451833c0_33 s_1402b8320_0
#define s_145185150_34 s_1402b8c50_32
#define s_145182750_33 s_1445615f0_33
#define s_145183560_0 s_1445615f0_33
#define s_145184d90_35 s_1445615f0_33
#define s_145182750_35 s_144562e70_0
#define s_145183270_32 s_144562e70_0
#define s_1451833c0_32 s_144562e70_0
#define s_145183620_2 s_14456a0f0_2
#define s_145184730_40 s_14456a590_0
#define s_145182060_3 s_14503e770_3
#define s_145182750_3 s_14503e770_3
#define s_145182060_34 s_14012ea30_0
#define s_145182060_35 s_1400560b0_39
#define s_145182060_36 s_140007210_32
#define s_145182060_37 s_1400bf940_32
#define s_145182060_38 s_14503d800_43
#define s_145182060_39 s_140935df0_32
#define s_1451825c0_32 s_140001550_32
#define s_1451825c0_33 s_140001550_33
#define s_1451825c0_34 s_140001550_33
#define s_145182750_2 s_145182060_33
#define s_145183270_2 s_145182750_2
#define s_145182750_32 s_140303700_1
#define s_145182750_34 s_1400702e0_0
#define s_145182750_36 s_140003ab0_36
#define s_145182750_37 s_140003ab0_36
#define s_145182750_38 s_14503d800_38
#define s_145182750_39 s_1401d36d0_35
#define s_145183eb0_1 s_145183620_1
#define s_145183620_32 s_1400f62e0_34
#define s_145183ac0_32 s_1400f62e0_34
#define s_145183cc0_1 s_14029a420_1
#define s_145183cc0_32 s_140001550_32
#define s_145183cc0_33 s_140001550_33
#define s_145184730_1 s_1400095a0_32
#define s_145184730_2 s_14012ea30_0
#define s_145184730_33 s_14000b8b0_2
#define s_145184730_36 s_140003ab0_36
#define s_145184730_38 s_14012ea30_0
#define s_145184730_39 s_140003ab0_36
#define s_145184ab0_0 s_140014c50_0
#define s_145184ab0_32 s_140001550_32
#define s_145184ab0_33 s_140001550_33
#define s_145184ab0_34 s_140001550_33
#define s_145184ab0_35 s_140001550_33
#define s_145184ab0_36 s_140001550_33
#define s_145184d90_1 s_140007b80_0
#define s_145184d90_2 s_1445615f0_2
#define s_145184d90_32 s_141621700_0
#define s_145184d90_34 s_1400560b0_39
#define s_145184d90_36 s_1401811e0_34
#define s_145185150_33 s_140077fc0_33
#define s_145185150_36 s_1400065c0_32
#define s_145185150_37 s_145185150_35
#define s_145185150_38 s_14002eb40_36
#define s_145185150_39 s_140231120_99
#define s_145185860_1 s_145183620_3
#define s_145185860_33 s_140057c80_38
#define s_145185860_34 s_1400f62e0_34
#define s_1402b9e00_3 s_140185980_3
#define s_145f19960_0 s_14503e770_3

struct s_145182060_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[10];
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[11];
            uint8_t f0xb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145182060_33) == 12, "");
struct s_1451825c0_2 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451825c0_2) == 24, "");
struct s_145183620_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[568];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145183620_1) == 584, "");
struct s_145183620_3 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    union { uint32_t f0xbc_32; float f0xbc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145183620_3) == 192, "");
struct s_145183bd0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145183bd0_0) == 72, "");
struct s_145184320_33 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145184320_33) == 64, "");
struct s_145184730_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145184730_32) == 152, "");
struct s_145184730_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145184730_34) == 16, "");
struct s_145184730_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145184730_35) == 48, "");
struct s_145184730_37 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145184730_37) == 144, "");
struct s_145185150_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145185150_32) == 160, "");
struct s_145185150_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145185150_35) == 32, "");
struct s_145185860_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145185860_32) == 160, "");
#define s_145183eb0_33 class_146631ed0
#define s_145183eb0_34 class_146631ed0
#define s_145184320_32 class_146631ed0
#define s_145182060_32 class_146632810
#define s_145183bd0_32 class_146632810
#define s_145183eb0_0 class_146632a00
#define s_145184730_0 class_146632a00
#define s_145182750_0 class_146634390
#define s_145183270_0 class_146634390
#define s_1451833c0_0 class_146634390
#define s_145183560_1 class_146634390
#define s_145184d90_0 class_146634390
#define s_145184d90_33 class_146634390

struct class_146632810;
struct class_146632880;
struct class_146632900;
struct class_146632a00;
struct s_1402b8560_1;
#define s_1402b8970_0 class_146631d80
struct class_146631d80;
struct s_1402b9e00_2;
struct s_140185980_3;
struct s_14503e770_3;
struct s_1451825c0_2;
#define s_145182750_0 class_146634390
struct class_146634390;
struct s_145182060_33;
struct s_14503e770_3;
#define s_145183270_0 class_146634390
struct class_146634390;
struct s_145182060_33;
#define s_1451833c0_0 class_146634390
struct class_146634390;
struct s_1445615f0_33;
#define s_145183560_1 class_146634390
struct class_146634390;
struct s_145183620_1;
struct s_14456a0f0_2;
struct s_145183620_3;
struct s_140184d90_1;
struct s_145183bd0_0;
struct s_14029a420_1;
struct s_145183620_1;
struct s_140184940_32;
struct s_1400095a0_32;
struct s_14012ea30_0;
struct s_140014c50_0;
#define s_145184d90_0 class_146634390
struct class_146634390;
struct s_140007b80_0;
struct s_1445615f0_2;
struct s_145183620_3;
struct s_14503e770_3;

extern v128_t g_149e30450;
extern uint32_t g_149e30460;
extern v128_t g_149e30550;
extern uint32_t g_149e30560;

uint64_t class_146632810__vf4(struct class_146632810 *self, void *a2, void *a3, struct s_145182060_3 *a4, uint32_t a5);
void sub_145182590(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_1451825c0(void *a1, void *a2, struct s_1451825c0_2 *a3);
int32_t sub_145182750(struct s_145182750_0 *a1, void *a2, struct s_145182750_2 *a3, struct s_145182750_3 *a4, uint64_t a5, uint32_t a6);
uint128_t sub_145183200(void *a1, void *a2, void *a3, void *a4);
void sub_145183270(struct s_145183270_0 *a1, uint64_t a2, struct s_145183270_2 *a3, struct s_145f19960_0 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8);
void sub_1451833c0(struct s_1451833c0_0 *a1, uint64_t a2, void *a3, struct s_145f19960_0 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8);
void sub_145183560(struct s_145183560_0 *a1, struct s_145183560_1 *a2, uint64_t a3);
uint64_t class_146632a00__vf4(struct class_146632a00 *self, struct s_145183620_1 *a2, struct s_145183620_2 *a3, struct s_145183620_3 *a4, uint32_t a5);
void class_146632880__vf13(struct class_146632880 *self, void *a2, struct s_1402b8970_0 *a3, int8_t a4);
uint64_t sub_145183ac0(void *a1, struct s_145183ac0_1 *a2);
void sub_145183bd0(struct s_145183bd0_0 *a1, uint64_t a2, void *a3, uint32_t a4);
uint128_t sub_145183cc0(void *a1, struct s_145183cc0_1 *a2, void *a3);
int8_t sub_145183eb0(struct class_146632a00 *a1, struct s_145183eb0_1 *a2, struct s_1402b8560_1 *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7);
void *sub_145184310(void *a1);
int8_t sub_145184320(struct s_145184320_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);
int32_t sub_145184730(struct class_146632a00 *a1, struct s_145184730_1 *a2, struct s_145184730_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
int32_t sub_145184a90(uint8_t a1);
int8_t sub_145184ab0(struct s_145184ab0_0 *a1, struct s_1402b9e00_2 *a2, struct s_1402b9e00_3 *a3);
int32_t sub_145184d90(struct s_145184d90_0 *a1, struct s_145184d90_1 *a2, struct s_145184d90_2 *a3, void *a4, uint64_t a5);
void class_146632900__vf4(struct class_146632900 *self, void *a2, void *a3, struct s_145185860_1 *a4, uint32_t a5);
void class_146632900__vf13(struct class_146632900 *self, struct s_145185860_1 *a2, struct s_1402b8970_0 *a3, int8_t a4);

#ifdef __cplusplus
}
#endif
