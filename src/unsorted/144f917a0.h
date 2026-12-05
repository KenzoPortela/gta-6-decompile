#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f918a0_0 s_140090fb0_0
#define s_144f91ca0_0 s_140090fb0_0
#define s_144f91d20_0 s_140090fb0_0
#define s_144f91d40_1 s_140090fb0_0
#define s_144f91dc0_0 s_140090fb0_0
#define s_144f91e60_0 s_140090fb0_0
#define s_144f91a10_1 s_1400f8500_1
#define s_144f92280_1 s_1400f8500_1
#define s_144f921e0_0 s_1400f8500_33
#define s_144f918a0_32 s_140002320_36
#define s_144f91a10_0 s_140003fc0_0
#define s_144f91d40_0 s_1400262f0_0
#define s_144f91d40_32 s_14004cb50_0
#define s_144f91dc0_32 s_140001440_32
#define s_144f91dc0_33 s_140001440_34
#define s_144f91e60_32 s_14000b5b0_33
#define s_144f91e60_34 s_1400535c0_34
#define s_144f91f10_32 s_14029c7e0_0
#define s_144f92180_32 s_14220ec10_1
#define s_1433dd9e0_1 s_1401a1ca0_37
#define s_14513c630_0 s_140090fb0_0

struct s_144f91e60_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f91e60_33) == 16, "");
struct s_144f92280_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f92280_0) == 64, "");
struct s_144f92280_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f92280_32) == 24, "");
#define s_144f917c0_32 class_146628a10
#define s_144f918a0_33 class_146628a10
#define s_144f92280_33 class_146628a10

struct s_1401a1ca0_37;
struct s_140090fb0_0;
struct s_140003fc0_0;
struct s_1400f8500_1;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_1400262f0_0;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_1400f8500_33;
struct s_144f92280_0;
struct s_1400f8500_1;
struct s_140090fb0_0;

void sub_144f917a0(void *a1, struct s_144f918a0_0 *a2, uint64_t a3, uint64_t a4);
void sub_144f917c0(struct s_144f918a0_0 *a1);
uint64_t sub_144f918a0(struct s_144f918a0_0 *a1);
void sub_144f91a10(struct s_144f91a10_0 *a1, struct s_144f91a10_1 *a2, uint32_t a3, uint32_t a4);
void sub_144f91ca0(struct s_144f91ca0_0 *a1, uint32_t a2);
void sub_144f91d10(struct s_144f91e60_0 *a1);
void sub_144f91d20(struct s_144f91d20_0 *a1);
void sub_144f91d40(struct s_144f91d40_0 *a1, struct s_144f91d40_1 *a2);
void sub_144f91dc0(struct s_144f91dc0_0 *a1);
void sub_144f91e60(struct s_144f91e60_0 *a1);
void sub_144f91f10(struct s_14513c630_0 *a1);
void sub_144f92060(uint64_t a1, struct s_1433dd9e0_1 *a2);
void *sub_144f92180(uint64_t a1, uint64_t a2);
void *sub_144f921d0(uint8_t a1, uint64_t a2);
void sub_144f921e0(struct s_144f921e0_0 *a1, void *a2);
void sub_144f92280(struct s_144f92280_0 *a1, struct s_144f92280_1 *a2);

#ifdef __cplusplus
}
#endif
