#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b59810_34 s_1400016d0_33
#define s_144b59810_0 s_1401774e0_36
#define s_144b593a0_32 s_140001440_32
#define s_144b593a0_34 s_14213f870_34
#define s_144b59440_32 s_140de4e50_0
#define s_144b59620_16 s_141156310_0
#define s_144b59620_32 s_141156310_0
#define s_144b59810_1 s_140001440_32
#define s_144b59810_35 s_140590360_32
#define s_144b59810_36 s_14025d7f0_33

struct s_144b593a0_33 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b593a0_33) == 4592, "");
struct s_144b593f0_32 {
    uint8_t _pad_0x0[765];
    uint8_t f0x2fd_8;
    uint8_t _pad_0x2fe[58];
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b593f0_32) == 828, "");
struct s_144b59650_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[784];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[28];
    uint32_t f0x33c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b59650_32) == 832, "");
struct s_144b596f0_32 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[240];
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[5];
    uint8_t f0x2fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b596f0_32) == 766, "");
struct s_144b59810_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[784];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b59810_32) == 800, "");
#define s_144b590c0_0 class_146413570
#define s_144b59650_0 class_146413570
#define s_144b591b0_32 class_146628a10
#define s_144b59280_32 class_146628a10
#define s_144b594e0_32 class_146628a10
#define s_144b59810_33 class_1466db020

struct class_1466db020;
struct class_1466db4d0;
struct class_1466db980;
#define s_1408b2e90_1 class_1461bf888
struct class_1461bf888;
#define s_144b590c0_0 class_146413570
struct class_146413570;
struct s_141156310_0;
struct s_140001440_32;

extern const uint8_t g_1466db4d0[];
extern const uint8_t g_1466db980[];

void *sub_144b590c0(struct s_144b590c0_0 *a1);
void sub_144b59440(struct class_1466db4d0 *a1);
int32_t sub_144b59650(struct class_1466db980 *a1);
void sub_144b596f0(struct class_1466db980 *a1);
int32_t sub_144b59810(struct class_1466db980 *a1, struct s_144b59810_1 *a2);
uint128_t sub_144b59a70(struct class_1466db980 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
