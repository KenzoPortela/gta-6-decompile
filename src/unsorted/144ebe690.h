#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebe690_33 s_140860bd0_35
#define s_144ebef60_0 s_140004850_16
#define s_144ebefe0_32 s_1400e7bc0_33

struct s_144ebe690_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[179];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebe690_34) == 208, "");
struct s_144ebef90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[124];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebef90_0) == 144, "");
struct s_144ebefe0_33 {
    uint8_t _pad_0x0[4880];
    uint64_t f0x1310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ebefe0_33) == 4888, "");
#define s_144ebe690_32 class_1461f7650
#define s_144ebefe0_0 class_1461f7650
#define s_144ebf090_32 class_1461f7650
#define s_144ebeeb0_0 class_1465fb480
#define s_144ebf090_0 class_1465fb480

struct class_146629a40;
#define s_144ebeeb0_0 class_1465fb480
struct class_1465fb480;
struct s_140004850_16;
struct s_144ebef90_0;
#define s_144ebefe0_0 class_1461f7650
struct class_1461f7650;
#define s_144ebf090_0 class_1465fb480
struct class_1465fb480;
#define s_144fb3d90_0 class_1461f7650
struct class_1461f7650;

int8_t sub_144ebeeb0(struct s_144ebeeb0_0 *a1, uint32_t a2, uint128_t a3);
int8_t sub_144ebef10(struct s_144ebef90_0 *a1, uint32_t a2, float a3);
void *sub_144ebef40(struct s_144ebef90_0 *a1, uint32_t a2);
uint64_t sub_144ebef60(struct s_144ebef60_0 *a1, uint32_t a2);
uint64_t sub_144ebef90(struct s_144ebef90_0 *a1, uint32_t a2);
void sub_144ebefd0(struct s_144fb3d90_0 *a1);
float sub_144ebefe0(struct s_144ebefe0_0 *a1);
uint128_t sub_144ebf090(struct s_144ebf090_0 *a1);

#ifdef __cplusplus
}
#endif
