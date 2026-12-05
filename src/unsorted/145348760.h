#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145349050_1 s_140448540_1
#define s_145349050_32 s_1404485a0_0
#define s_145348760_0 s_1405b7c30_0
#define s_145349390_1 s_14061d090_1
#define s_145349390_32 s_14061d090_33
#define s_145348760_1 s_1436a45d0_32
#define s_145348760_2 s_14000bb80_33
#define s_145348760_32 s_144f70240_33
#define s_145348a60_2 s_1400947e0_0
#define s_145348a60_32 s_142027610_32
#define s_145348a60_34 s_142027610_32
#define s_145349030_32 s_140082520_32
#define s_145349090_1 s_140373390_0
#define s_1453490d0_32 s_14061d090_60
#define s_1453490d0_33 s_14007a9f0_0

struct s_145348a60_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[2];
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145348a60_33) == 56, "");
struct s_145349030_1 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145349030_1) == 1048, "");
struct s_1453490d0_1 {
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[32];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453490d0_1) == 1088, "");

struct class_14641ab70;
struct class_14641abb0;
struct class_14641abf0;
struct class_14641ac90;
struct class_14641adb0;
struct s_1405b7c30_0;
struct s_1436a45d0_32;
struct s_14000bb80_33;
struct s_1400947e0_0;
struct s_145349030_1;
struct s_140448540_1;
struct s_140373390_0;
struct s_1453490d0_1;
struct s_14061d090_1;

extern const v256_t g_146171780;
extern const uint8_t g_14675841c[];
extern const uint8_t g_146758434[];

float sub_145348760(struct s_145348760_0 *a1, struct s_145348760_1 *a2, struct s_145348760_2 *a3);
int8_t class_14641adb0__vf0(struct class_14641adb0 *self, void *a2, struct s_145348a60_2 *a3);
int8_t class_14641abb0__vf1(struct class_14641abb0 *self, struct s_145349050_1 *a2);
int8_t class_14641ac50__vf1(uint64_t a1, struct s_145349090_1 *a2);
void *sub_1453491b0(uint128_t a1, uint128_t a2, uint32_t a3);
int32_t class_14641abf0__vf1(struct class_14641abf0 *self, struct s_145349390_1 *a2);

#ifdef __cplusplus
}
#endif
