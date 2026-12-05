#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145947630_32 s_141c6e830_33
#define s_145947630_35 s_140004550_0
#define s_145947630_36 s_1400065c0_32
#define s_145947630_37 s_140026960_0
#define s_145947630_38 s_1432e3ba0_32
#define s_145948ba0_1 s_1400ce2c0_32

struct s_145947630_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145947630_33) == 140, "");
struct s_145947630_34 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint8_t _pad_0x12c[16];
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    uint8_t _pad_0x140[4];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[12];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[4];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[8];
    uint32_t f0x174_32;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145947630_34) == 380, "");
struct s_145947630_39 {
    uint8_t _pad_0x0[312];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[48];
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145947630_39) == 368, "");
#define s_145947630_1 class_146696f80
#define s_145947630_0 class_146722510
#define s_145948ba0_0 class_146722510

struct class_146722510;
#define s_144f64640_0 class_146696f80
struct class_146696f80;
#define s_145947630_1 class_146696f80
struct class_146696f80;
struct s_1400ce2c0_32;

int8_t sub_145947490(uint8_t a1);
int8_t sub_1459474a0(void *a1);
float sub_1459474f0(void *a1, float a2, float a3, float a4);
void sub_145947630(struct class_146722510 *a1, struct s_145947630_1 *a2);
int32_t sub_145948b40(uint32_t a1);
uint128_t sub_145948b50(void *a1, void *a2);
uint128_t sub_145948b60(void *a1, void *a2);
uint128_t sub_145948b70(uint32_t a1, uint128_t a2, uint128_t a3);
float sub_145948ba0(struct class_146722510 *a1, struct s_145948ba0_1 *a2);

#ifdef __cplusplus
}
#endif
