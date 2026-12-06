#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fab520_1 s_14002cd70_0
#define s_144fac560_0 s_14002cd70_0
#define s_144fac950_0 s_14002cd70_0
#define s_144faca00_0 s_14002cd70_0
#define s_144faca30_0 s_14002cd70_0
#define s_144fab520_33 s_14002eb40_35
#define s_144fab520_32 s_140038650_32
#define s_144faca30_32 s_140104a30_33
#define s_144fac670_32 s_140104bc0_38
#define s_144fac730_0 s_140104bc0_38
#define s_144faca30_33 s_140105560_48
#define s_144fab520_0 s_140111840_32
#define s_144facce0_0 s_1403ea020_35
#define s_144fab520_35 s_14007c4d0_32
#define s_144fab520_36 s_1408c1460_36
#define s_144fac420_3 s_1403eb560_50
#define s_144fac440_32 s_140001440_32
#define s_144fac5e0_32 s_140001440_32
#define s_144fac670_2 s_14001b020_1
#define s_144fac820_2 s_144fac670_2
#define s_144fac950_1 s_144fac670_2
#define s_144fac670_33 s_1400778c0_32
#define s_144fac730_32 s_1400778c0_32
#define s_144fac730_33 s_140007340_32
#define s_144fac820_1 s_140001440_32
#define s_144fac820_32 s_1409e4d40_41
#define s_144fac860_32 s_140001440_32
#define s_144fac8e0_32 s_1400535c0_34
#define s_144facb70_32 s_140001440_32
#define s_144facb70_33 s_140049ac0_32
#define s_144facb70_34 s_14004a9e0_33
#define s_144facb70_35 s_140231120_104
#define s_144facce0_34 s_1400be700_32
#define s_144facce0_35 s_140f470c0_32
#define s_144facd70_2 s_140106a40_2
#define s_144facd70_34 s_140150ff0_33
#define s_1403ea020_35 s_1401e4c00_0

struct s_144facce0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144facce0_32) == 32, "");
struct s_144facce0_33 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144facce0_33) == 376, "");
struct s_144facd70_0 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[7];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[10];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[108];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144facd70_0) == 228, "");
struct s_144facd70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144facd70_32) == 256, "");
struct s_144facd70_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144facd70_33) == 40, "");
#define s_144fac3c0_0 class_1461ecb50
#define s_144fac950_32 class_1462e6510
#define s_144facd70_1 class_1462e6510
#define s_144fac440_33 class_14653e240
#define s_144fac590_0 class_14653e240
#define s_144fac5e0_33 class_14653e240
#define s_144fac860_33 class_14653e240
#define s_144facb70_0 class_14653e240
#define s_144facd70_35 class_14653e240
#define s_144fab520_34 class_14667ad00

struct class_14651c380;
struct class_14651ccc0;
struct class_146535930;
struct class_14653e240;
struct class_146545240;
struct class_14667ad00;
struct s_140111840_32;
struct s_14002cd70_0;
#define s_144fac3c0_0 class_1461ecb50
struct class_1461ecb50;
struct s_1403eb560_50;
struct s_14002cd70_0;
struct s_14001b020_1;
struct s_140104bc0_38;
struct s_140001440_32;
struct s_14001b020_1;
struct s_14002cd70_0;
struct s_14001b020_1;
struct s_14002cd70_0;
struct s_14002cd70_0;
#define s_144facb70_0 class_14653e240
struct class_14653e240;
struct s_1401e4c00_0;
struct s_144facd70_0;
#define s_144facd70_1 class_1462e6510
struct class_1462e6510;
struct s_140106a40_2;

extern uint8_t g_1492de90c[];
extern uint32_t g_1492de910;
extern uint32_t g_1492de914;

void sub_144fab520(struct s_144fab520_0 *a1, struct s_144fab520_1 *a2, uint8_t a3);
void *sub_144fac3c0(struct s_144fac3c0_0 *a1, uint64_t a2, uint64_t a3);
uint128_t sub_144fac420(struct s_144fac560_0 *a1, void *a2, uint32_t a3, struct s_144fac420_3 *a4);
void class_146535930__vf77(struct class_146535930 *self, struct s_144fac670_2 *a2);
void class_14653e240__vf12(struct class_14653e240 *self, struct class_14651ccc0 *a2, struct s_144fac820_2 *a3);
uint64_t sub_144fac560(struct s_144fac560_0 *a1, void *a2, uint16_t a3);
int32_t sub_144fac590(struct class_14653e240 *a1);
void class_14651c380__vf77(struct class_14651c380 *self, struct s_144fac820_2 *a2);
uint64_t class_146545240__vf12(struct class_146545240 *self, uint64_t a2, struct s_144fac670_2 *a3);
int8_t sub_144fac730(struct s_144fac730_0 *a1, uint8_t a2);
void *class_14667ad00__vf34(struct class_14667ad00 *self, void *a2, uint64_t a3);
int32_t sub_144fac820(uint64_t a1, struct s_144fac820_1 *a2, struct s_144fac820_2 *a3);
void class_14651c380__vf78(struct class_14651c380 *self, struct s_144facd70_2 *a2);
void class_14653e240__vf13(struct class_14653e240 *self, struct class_14651c380 *a2, struct s_144facd70_2 *a3);
void sub_144fac950(struct s_144fac950_0 *a1, struct s_144fac950_1 *a2);
int8_t sub_144faca00(struct s_144faca00_0 *a1);
int8_t sub_144faca30(struct s_144faca30_0 *a1);
int8_t sub_144facab0(uint32_t a1, uint32_t a2);
float sub_144facaf0(uint128_t a1, float a2, float a3);
int32_t sub_144facb70(struct s_144facb70_0 *a1);
int32_t sub_144facce0(struct s_144facce0_0 *a1);
int32_t sub_144facd70(struct s_144facd70_0 *a1, struct s_144facd70_1 *a2, struct s_144facd70_2 *a3);

#ifdef __cplusplus
}
#endif
