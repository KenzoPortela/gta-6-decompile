#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb1dc0_1 s_14010a790_1
#define s_144fb1ef0_1 s_14010a790_1
#define s_144fb1fa0_1 s_14010a790_1
#define s_144fb1dc0_33 s_14010a790_32
#define s_144fb1ef0_32 s_14010a790_32
#define s_144fb1fa0_33 s_14010a790_32
#define s_144fb1ef0_33 s_144df3710_0
#define s_144fb1f40_33 s_1400ebcb0_0
#define s_144fb2040_33 s_1400ebcb0_0

struct s_144fb1e90_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb1e90_32) == 32, "");
struct s_144fb1e90_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb1e90_33) == 56, "");
struct s_144fb1f40_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb1f40_32) == 32, "");
struct s_144fb2040_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb2040_32) == 32, "");
#define s_144fb1d90_32 class_1465e6120
#define s_144fb1d60_32 class_1465e67d0
#define s_144fb1ef0_34 class_1465e67d0
#define s_144fb1f70_32 class_1465e67d0
#define s_144fb1dc0_32 class_1465ea210
#define s_144fb1fa0_32 class_1465ea210
#define s_144fb1cc0_32 class_1465eab90
#define s_144fb1dc0_34 class_1465eab90
#define s_144fb1fa0_34 class_1465eac40
#define s_144fb1cc0_0 class_14669ff50

struct class_1465e6120;
struct class_1465e67d0;
struct class_1465ea650;
struct class_1465eab90;
struct class_1465eac40;
struct class_14669af70;
#define s_144fb1cc0_0 class_14669ff50
struct class_14669ff50;
struct s_14010a790_1;
struct s_14010a790_1;
struct s_14010a790_1;

uint128_t sub_144fb1cc0(struct s_144fb1cc0_0 *a1, struct s_144fb1dc0_1 *a2, uint64_t a3, uint64_t a4);
void class_1465eab90__vf13(struct class_1465eab90 *self, struct s_144fb1dc0_1 *a2);
void class_1465eac40__vf13(struct class_1465eac40 *self, struct s_144fb1fa0_1 *a2);
void class_1465e67d0__vf24(struct class_1465e67d0 *self, struct s_144fb1dc0_1 *a2);
uint64_t class_1465eab90__vf7(struct class_1465eab90 *self);
void class_1465ea650__vf26(struct class_1465ea650 *self, struct s_144fb1ef0_1 *a2);
uint64_t class_14669af70__vf7(struct class_14669af70 *self);
void class_14669af70__vf13(struct class_14669af70 *self, struct s_144fb1dc0_1 *a2);
void class_1465e6120__vf16(struct class_1465e6120 *self, struct s_144fb1fa0_1 *a2);
uint64_t class_1465eac40__vf7(struct class_1465eac40 *self);

#ifdef __cplusplus
}
#endif
