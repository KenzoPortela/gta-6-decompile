#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14503fc80_33 s_140188170_0
#define s_14503fb60_2 s_14023cbc0_0
#define s_14503fc10_1 s_14023cbc0_0
#define s_14503f7e0_0 s_1404c9010_0
#define s_14503fc10_0 s_1404c9010_0
#define s_14503fc80_0 s_1404c9010_0
#define s_14503ff90_0 s_1404c9010_0
#define s_14503ff90_1 s_144c72d00_0
#define s_14503f7e0_32 s_140001440_32
#define s_14503f7e0_34 s_14004a9e0_33
#define s_14503f7e0_35 s_140003c30_33
#define s_14503fab0_32 s_14023f840_35
#define s_14503fab0_33 s_140002320_36
#define s_14503fbb0_33 s_140001340_32
#define s_14503fc80_32 s_14004a9e0_33
#define s_14503fc80_35 s_140014c20_0
#define s_14503ff90_32 s_144c72280_38
#define s_14503ff90_34 s_140e28840_40
#define s_145040290_32 s_1400095e0_32
#define s_144c72d00_0 s_140003fc0_0
#define s_145100600_0 s_1403805c0_0

struct s_14503f7e0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[43];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503f7e0_33) == 64, "");
struct s_14503fbb0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503fbb0_32) == 88, "");
struct s_14503fe10_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503fe10_32) == 28, "");
struct s_14503ff90_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503ff90_33) == 16, "");
struct s_145040290_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145040290_0) == 24, "");
struct s_145040290_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145040290_1) == 40, "");
#define s_14503fc80_34 class_146536e00
#define s_14503fbb0_0 class_1466cb1e0
#define s_14503fbb0_34 class_1466cc990

struct class_1462feb60;
struct class_146334660;
struct class_146703e10;
struct s_140188120_0;
struct s_14023cbc0_0;
#define s_14503fbb0_0 class_1466cb1e0
struct class_1466cb1e0;
struct s_14023cbc0_0;
struct s_140003fc0_0;
struct s_145040290_0;
struct s_145040290_1;
struct s_1403805c0_0;
#define s_145227ef0_0 class_1466cb1e0
struct class_1466cb1e0;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

uint64_t sub_14503fa20(void *a1);
uint64_t sub_14503fa30(struct s_145100600_0 *a1);
int8_t sub_14503fa60(struct s_145100600_0 *a1, uint32_t a2);
void *sub_14503fab0(struct s_145100600_0 *a1);
float sub_14503fb60(uint8_t a1, struct s_145227ef0_0 *a2, struct s_14503fb60_2 *a3, uint8_t a4);
void sub_14503fbb0(struct s_14503fbb0_0 *a1);
int32_t sub_14503fdf0(struct s_140188120_0 *a1, struct s_1453588a0_0 *a2);
void sub_14503fe10(struct class_146703e10 *a1, struct class_146334660 *a2);
float sub_14503ff50(float a1, float a2);
uint64_t sub_145040290(struct s_145040290_0 *a1, struct s_145040290_1 *a2);

#ifdef __cplusplus
}
#endif
