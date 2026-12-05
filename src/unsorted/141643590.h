#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141643640_33 s_1400016d0_33
#define s_1416436b0_33 s_1400016d0_33
#define s_141643820_33 s_1400016d0_33
#define s_141643740_33 s_140003c80_0
#define s_141643640_32 s_141643510_32
#define s_1416436b0_32 s_141643510_32
#define s_141643820_32 s_141643510_32
#define s_141643740_32 s_141643610_32
#define s_141643640_34 s_1404343a0_40
#define s_141643820_34 s_140003c30_33

struct s_141643610_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643610_32) == 60, "");
struct s_141643740_34 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[356];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643740_34) == 576, "");
struct s_141643740_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[736];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643740_35) == 952, "");
#define s_141643590_0 class_146330ab0
#define s_141643640_0 class_146330ab0
#define s_1416436b0_0 class_146330ab0
#define s_141643820_0 class_146330ab0
#define s_141643610_0 class_1463fa7c0
#define s_141643740_0 class_1463fa7c0

struct class_1463fa7c0;

extern uint32_t g_1499f7570;

int8_t sub_141643590(struct class_1463fa7c0 *a1, void *a2, uint64_t a3, uint64_t a4);
uint64_t sub_141643610(struct class_1463fa7c0 *a1);
int8_t sub_141643640(struct class_1463fa7c0 *a1);
uint64_t sub_1416436b0(struct class_1463fa7c0 *a1, void *a2, uint64_t a3, uint64_t a4);
uint64_t sub_141643740(struct class_1463fa7c0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int32_t sub_141643820(struct class_1463fa7c0 *a1);

#ifdef __cplusplus
}
#endif
