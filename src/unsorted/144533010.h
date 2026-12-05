#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144533010_32 s_1400016d0_33
#define s_144533010_34 s_1400016d0_33
#define s_144533500_35 s_1400016d0_33
#define s_144534010_32 s_1400016d0_33
#define s_144533010_33 s_1409e4d40_41
#define s_144533010_35 s_140001440_32
#define s_144533450_0 s_1400095e0_32
#define s_144533500_33 s_1400065c0_32
#define s_144533500_34 s_1400f62e0_33
#define s_144533500_36 s_140014c20_0
#define s_144533ba0_32 s_140003340_34
#define s_144534010_1 s_144533ba0_33
#define s_144534010_33 s_140003c30_33
#define s_144534010_34 s_140860bd0_35

struct s_144533450_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144533450_1) == 24, "");
struct s_144533500_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144533500_1) == 113, "");
struct s_144533ba0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[1];
            uint8_t f0xe_8;
            uint8_t _pad_0xf[1];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144533ba0_33) == 56, "");
#define s_144533500_32 class_1465fb480
#define s_144533ba0_0 class_1465fb480
#define s_144534010_0 class_1465fb480
#define s_144533500_0 class_146629d10

struct class_146628a10;
struct class_146629a40;
struct s_1400095e0_32;
struct s_144533450_1;
#define s_144533500_0 class_146629d10
struct class_146629d10;
struct s_144533500_1;
struct s_144533ba0_33;

void *class_146629a40__vf58(uint64_t a1, void *a2);
struct s_144533450_1 *sub_144533450(struct s_144533450_0 *a1, struct s_144533450_1 *a2);
void sub_144533500(struct s_144533500_0 *a1, struct s_144533500_1 *a2);
void sub_144533ba0(struct class_146629a40 *a1);
uint128_t sub_144533f60(void *a1, void *a2, void *a3, uint8_t a4);
void sub_144534010(struct class_146629a40 *a1, struct s_144534010_1 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
