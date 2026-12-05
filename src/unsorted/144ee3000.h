#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ee3c10_37 s_140007c20_0
#define s_144ee33c0_34 s_14002ca80_1
#define s_144ee3c10_33 s_14002ca80_1
#define s_144ee3c10_34 s_14002cb00_34
#define s_144ee3000_33 s_14002cd70_0
#define s_144ee3000_35 s_14002cd70_0
#define s_144ee3000_37 s_14002cd70_0
#define s_144ee3000_39 s_14002cd70_0
#define s_144ee33c0_2 s_14002cd70_0
#define s_144ee3be0_0 s_14002cd70_0
#define s_144ee3c10_0 s_14002cd70_0
#define s_144ee3c10_35 s_14002cd70_0
#define s_144ee3c10_32 s_14002cd70_38
#define s_144ee3000_32 s_14003ee70_0
#define s_144ee3000_34 s_14003ee70_0
#define s_144ee3000_36 s_14003ee70_0
#define s_144ee3000_38 s_14003ee70_0
#define s_144ee33c0_0 s_14003ee70_0
#define s_144ee33c0_32 s_14003ee70_33
#define s_144ee3e10_0 s_1400716e0_0
#define s_144ee4200_0 s_1400716e0_0
#define s_144ee33c0_40 s_1400763f0_36
#define s_144ee3370_32 s_140075fa0_32
#define s_144ee3370_33 s_140001550_33
#define s_144ee33c0_33 s_141fcc610_33
#define s_144ee33c0_35 s_1400763f0_34
#define s_144ee33c0_37 s_140026960_0
#define s_144ee33c0_38 s_144bab2f0_44
#define s_144ee33c0_39 s_140006130_32
#define s_144ee3d30_33 s_1407947a0_34
#define s_144ee3d30_34 s_1407947a0_34
#define s_144ee3d30_35 s_14012c050_35
#define s_144ee3e10_32 s_140001550_32
#define s_144ee3e10_33 s_140007210_32
#define s_144ee4200_32 s_140001550_32
#define s_144ee4200_33 s_140007210_32
#define s_144ee45e0_32 s_140050480_36
#define s_144ee4640_2 s_140005a50_0
#define s_144ee49c0_2 s_140005a50_0
#define s_144ee4b90_2 s_140005a50_0
#define s_140076200_1 s_14002cd70_0
#define s_1400763f0_2 s_14002cd70_0

struct s_144ee33c0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee33c0_36) == 34, "");
struct s_144ee3d30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee3d30_0) == 80, "");
struct s_144ee3d30_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee3d30_32) == 48, "");
struct s_144ee4640_1 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ee4640_1) == 124, "");
#define s_144ee49c0_1 class_14667b360
#define s_144ee4b90_1 class_14667b360
#define s_144ee33c0_1 class_146696f80
#define s_144ee3c10_36 class_146699e40

struct class_146535930;
struct class_14667b090;
struct class_14667b290;
struct class_14667bba0;
#define s_140075a70_1 class_146696f80
struct class_146696f80;
struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_14003ee70_0;
#define s_144ee33c0_1 class_146696f80
struct class_146696f80;
struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_14002cd70_0;
struct s_144ee3d30_0;
struct s_1400716e0_0;
struct s_1400716e0_0;
struct s_144ee4640_1;
struct s_140005a50_0;
#define s_144ee49c0_1 class_14667b360
struct class_14667b360;
struct s_140005a50_0;
#define s_144ee4b90_1 class_14667b360
struct class_14667b360;
struct s_140005a50_0;

void sub_144ee3000(uint32_t a1, void *a2, struct s_140075a70_1 *a3, struct s_1400763f0_2 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint64_t a10);
int8_t sub_144ee3360(void *a1);
int8_t sub_144ee3370(void *a1, uint8_t a2);
int8_t sub_144ee33c0(struct s_144ee33c0_0 *a1, struct s_144ee33c0_1 *a2, struct s_144ee33c0_2 *a3, struct s_144ee3e10_0 *a4);
void sub_144ee3be0(struct s_144ee3be0_0 *a1, uint8_t a2);
uint64_t sub_144ee3c00(struct s_140076200_1 *a1);
int32_t sub_144ee3c10(struct s_144ee3c10_0 *a1, int32_t a2);
void sub_144ee3d30(struct s_144ee3d30_0 *a1, uint16_t a2, void *a3, void *a4);
int32_t sub_144ee3e10(struct s_144ee3e10_0 *a1, uint64_t a2, void *a3);
int32_t sub_144ee4200(struct s_144ee4200_0 *a1, uint64_t a2, void *a3);
uint64_t class_146535930__vf173(struct class_146535930 *self);
void class_14667bba0__vf16(struct class_14667bba0 *self, struct s_144ee4640_1 *a2, struct s_144ee4640_2 *a3, void *a4);
uint128_t sub_144ee47b0(void *a1, void *a2);
uint128_t class_14667bba0__vf4(struct class_14667bba0 *self, void *a2);
float class_14667bba0__vf24(struct class_14667bba0 *self);
uint128_t sub_144ee4910(struct class_14667bba0 *a1, float a2, float a3, float a4);
void class_14667b290__vf16(struct class_14667b290 *self, struct s_144ee49c0_1 *a2, struct s_144ee49c0_2 *a3, void *a4);
uint128_t class_14667b290__vf4(struct class_14667b290 *self, void *a2);
void class_14667b090__vf16(struct class_14667b090 *self, struct s_144ee4b90_1 *a2, struct s_144ee4b90_2 *a3);
uint128_t class_14667b090__vf4(struct class_14667b090 *self, void *a2);

#ifdef __cplusplus
}
#endif
