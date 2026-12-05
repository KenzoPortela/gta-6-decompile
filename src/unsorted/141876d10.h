#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14187aa30_0 s_14174d250_0
#define s_141877bb0_2 s_141876d10_3
#define s_141879980_2 s_141876d10_3
#define s_14187aad0_2 s_141876d10_3
#define s_141876d10_32 s_14003aff0_32
#define s_141876d10_33 s_140003730_35
#define s_141877bb0_32 s_14005d3e0_42
#define s_141877f30_32 s_14005d3e0_42
#define s_141877f30_33 s_140003730_35
#define s_1418787b0_32 s_140003730_35
#define s_141879070_32 s_14000e2a0_40
#define s_1418790a0_1 s_140118050_0
#define s_141879280_33 s_141879280_32
#define s_141879280_34 s_141879280_32
#define s_141879280_35 s_140003730_35
#define s_141879980_32 s_140003730_35
#define s_141879980_33 s_140003730_35
#define s_141879980_34 s_140003730_35
#define s_141879980_35 s_140003730_35
#define s_141879f00_3 s_140006c10_32
#define s_141879f00_32 s_1400bf940_32
#define s_141879f00_33 s_1401ec2b0_35
#define s_14187aad0_32 s_140003730_35
#define s_14187ba00_32 s_140003730_35
#define s_14187ba00_33 s_140003730_35
#define s_14187ba00_34 s_140003730_35
#define s_14174d250_0 s_14001b8c0_0
#define s_145027180_0 s_1400cb560_0

struct s_141876d10_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[40];
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[8];
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141876d10_3) == 108, "");
struct s_141877af0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141877af0_2) == 36, "");
struct s_1418783e0_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418783e0_32) == 81, "");
struct s_1418790a0_3 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[72];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418790a0_3) == 128, "");
struct s_141879280_32 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879280_32) == 108, "");
#define s_141877bb0_0 class_146720e30
#define s_141877f30_0 class_146720e30
#define s_1418787b0_0 class_146720e30
#define s_141878e80_0 class_146720e30
#define s_1418790a0_0 class_146720e30
#define s_141879280_0 class_146720e30
#define s_141879980_0 class_146720e30
#define s_141879f00_0 class_146720e30
#define s_14187aad0_0 class_146720e30
#define s_14187ba00_0 class_146720e30

struct class_146720e30;
#define s_140b70830_2 class_146696f80
struct class_146696f80;
struct s_141876d10_3;
struct s_141877af0_2;
struct s_141876d10_3;
struct s_140118050_0;
struct s_1418790a0_3;
struct s_141876d10_3;
struct s_140006c10_32;
struct s_14001b8c0_0;
struct s_141876d10_3;
#define s_144cbb400_2 class_146696f80
struct class_146696f80;
#define s_144e23510_0 class_146696f80
struct class_146696f80;
#define s_144f64640_0 class_146696f80
struct class_146696f80;
#define s_144f64b10_0 class_146696f80
struct class_146696f80;
struct s_1400cb560_0;

extern uint32_t g_14abbce90;
extern uint32_t g_14abbce94;
extern uint32_t g_14abbce98;
extern uint32_t g_14abbce9c;
extern uint32_t g_14abbcea0;
extern uint32_t g_14abbcea4;
extern uint32_t g_14abbcee4;
extern uint32_t g_14abbcee8;

void sub_141877ad0(struct class_146720e30 *a1, uint32_t a2, struct s_144f64b10_0 *a3, uint16_t a4, uint64_t a5);
void sub_141877af0(struct class_146720e30 *a1, uint32_t a2, struct s_141877af0_2 *a3, struct s_144cbb400_2 *a4, uint16_t a5, uint64_t a6, uint64_t a7);
void sub_141877bb0(struct class_146720e30 *a1, struct s_144f64640_0 *a2, struct s_141877bb0_2 *a3);
uint128_t sub_141877f30(struct class_146720e30 *a1, int32_t a2, uint32_t a3, struct s_144f64640_0 *a4);
int8_t sub_1418783e0(struct s_145027180_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
uint128_t sub_141878550(void *a1, void *a2, uint8_t a3);
void sub_1418787b0(struct class_146720e30 *a1, uint32_t a2, struct s_144f64640_0 *a3, uint64_t a4, uint64_t a5);
void sub_141878d50(struct class_146720e30 *a1, struct s_144f64640_0 *a2, uint32_t a3, void *a4);
int8_t sub_141878e80(struct class_146720e30 *a1, uint32_t a2, struct s_144f64b10_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
int16_t sub_141879040(struct class_146720e30 *a1, uint32_t a2);
int8_t sub_141879070(struct class_146720e30 *a1, uint32_t a2);
int16_t sub_1418790a0(struct class_146720e30 *a1, struct s_1418790a0_1 *a2, uint64_t a3, struct s_1418790a0_3 *a4, uint32_t a5);
void sub_141879280(struct class_146720e30 *a1, uint32_t a2, void *a3, uint64_t a4, uint64_t a5);
void sub_141879980(struct class_146720e30 *a1, struct s_144e23510_0 *a2, struct s_141879980_2 *a3);
void sub_141879f00(struct class_146720e30 *a1, uint32_t a2, void *a3, struct s_141879f00_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
float sub_14187aa30(struct s_14187aa30_0 *a1);
int8_t sub_14187aad0(struct class_146720e30 *a1, struct s_144f64640_0 *a2, struct s_14187aad0_2 *a3);
uint128_t sub_14187b830(void *a1, void *a2, uint8_t a3);
void sub_14187ba00(struct class_146720e30 *a1, struct s_144f64640_0 *a2);
void sub_14187dd80(struct class_146720e30 *a1, void *a2, struct s_144f64640_0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
