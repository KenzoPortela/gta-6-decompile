#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450e0120_34 s_1401bcff0_0
#define s_1450dfe00_0 s_14020cfc0_34
#define s_1450e0120_35 s_14020dc40_32
#define s_1450dff70_32 s_14020e2e0_32
#define s_1450dfb70_0 s_14203b160_1
#define s_1450dfe00_32 s_1402d7080_32
#define s_1450e0060_32 s_140040480_32
#define s_1450e0060_33 s_1402018a0_1
#define s_1450e0120_33 s_1402d6e20_32
#define s_1450e0120_36 s_1401b62c0_32

struct s_1450dff70_0 {
    uint8_t _pad_0x0[952];
    uint64_t f0x3b8_64;
    uint8_t _pad_0x3c0[20];
    uint32_t f0x3d4_32;
    uint8_t _pad_0x3d8[40];
    uint64_t f0x400_64;
    uint8_t _pad_0x408[20];
    uint32_t f0x41c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450dff70_0) == 1056, "");
struct s_1450e0060_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[760];
    union { uint32_t f0x300_32; float f0x300_f32; };
    uint8_t _pad_0x304[16];
    uint32_t f0x314_32;
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0060_0) == 800, "");
struct s_1450e0060_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e0060_34) == 24, "");
#define s_1450dfd50_0 class_14647c600
#define s_1450dfd60_0 class_14647c600
#define s_1450e0120_32 class_14647c600
#define s_1450dff70_1 class_14647f600
#define s_1450e0120_0 class_14647f7a0
#define s_1450dff70_33 class_1465c6350

struct class_14647c600;
struct class_14647f600;
struct class_14647f7a0;
struct s_14203b160_1;
struct s_14020cfc0_34;
struct s_1450dff70_0;
struct s_1450e0060_0;

void sub_1450dfb70(struct s_1450dfb70_0 *a1);
void sub_1450dfc80(struct class_14647c600 *a1);
int32_t class_14647c600__vf7(struct class_14647c600 *self);
int8_t sub_1450dfd50(struct class_14647c600 *a1);
void class_14647f7a0__vf9(struct class_14647f7a0 *self);
void class_14647f600__vf9(struct class_14647f600 *self);
void sub_1450dfe00(struct s_1450dfe00_0 *a1);
void sub_1450dff70(struct s_1450dff70_0 *a1, struct class_14647f600 *a2);
uint64_t sub_1450e0060(struct s_1450e0060_0 *a1, void *a2);
void sub_1450e0120(struct class_14647f7a0 *a1);

#ifdef __cplusplus
}
#endif
