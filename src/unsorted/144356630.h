#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443567a0_36 s_14002cd70_0
#define s_1443567a0_32 s_140218690_32
#define s_1443567a0_33 s_140218690_33
#define s_1443567a0_34 s_140218690_34
#define s_1443567a0_35 s_140218690_37
#define s_144356d10_32 s_140218340_32
#define s_144356ea0_32 s_144355c70_32

struct s_144356770_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1280];
    uint32_t f0x580_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144356770_0) == 1412, "");
struct s_1443567a0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[1112];
    uint64_t f0x500_64;
    union { uint32_t f0x508_32; float f0x508_f32; };
    uint8_t f0x50c_8;
    uint8_t _pad_0x50d[451];
    uint64_t f0x6d0_64;
    uint8_t f0x6d8_8;
    uint8_t f0x6d9_8;
    uint8_t f0x6da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443567a0_0) == 1755, "");
struct s_144356d10_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144356d10_0) == 128, "");
struct s_144356de0_0 {
    uint8_t _pad_0x0[1392];
    uint64_t f0x570_64;
    uint64_t f0x578_64;
    uint8_t _pad_0x580[336];
    uint64_t f0x6d0_64;
    uint8_t f0x6d8_8;
    uint8_t f0x6d9_8;
    uint8_t f0x6da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144356de0_0) == 1755, "");
#define s_1443567a0_37 class_146208640

struct class_1465e8b30;
struct class_1465e8bb0;
struct s_144356770_0;
struct s_1443567a0_0;
struct s_144356d10_0;
struct s_144356de0_0;

extern const uint8_t g_1465e8bb0[];

void sub_144356770(struct s_144356770_0 *a1);
void sub_1443567a0(struct s_1443567a0_0 *a1, void *a2);
void sub_144356d10(struct s_144356d10_0 *a1);
uint64_t class_1465e8b30__vf14(void);
uint64_t sub_144356de0(struct s_144356de0_0 *a1, uint64_t a2);
void *sub_144356e90(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
