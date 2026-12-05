#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145000910_40 s_14002cd70_0
#define s_145000910_45 s_14002eb40_35
#define s_145000910_44 s_140038650_32
#define s_145000910_0 s_14013f410_0
#define s_145001a10_0 s_14013f410_0
#define s_145000910_32 s_1406947a0_33
#define s_145001b40_0 s_1406947a0_33
#define s_145000910_33 s_1402fe490_32
#define s_145000910_35 s_140001440_32
#define s_145000910_37 s_140001440_32
#define s_145000910_38 s_1402254e0_35
#define s_145000910_43 s_14001cf20_0
#define s_145000910_46 s_140001440_32
#define s_145000910_47 s_140040480_32
#define s_145000910_48 s_14005bce0_43
#define s_145000910_49 s_140001440_32
#define s_145000910_50 s_140001440_32
#define s_145000910_51 s_140001440_32
#define s_145000910_52 s_140001440_32
#define s_145000910_53 s_140001440_32
#define s_145000910_54 s_140001440_32
#define s_145000910_55 s_140001440_32
#define s_145000910_56 s_140001440_32
#define s_145000910_57 s_140001440_32
#define s_145000910_58 s_140001440_32
#define s_145000910_59 s_140001440_32
#define s_145000910_60 s_140001440_32
#define s_145000910_61 s_140001440_32
#define s_145000910_63 s_1402254e0_35
#define s_145000910_64 s_140001440_32
#define s_145000910_66 s_140003340_34
#define s_1450019a0_32 s_1402618a0_32
#define s_145001a10_1 s_1402254e0_33
#define s_145001cf0_33 s_14003d350_38
#define s_145001cf0_34 s_1400065c0_32
#define s_145001cf0_35 s_1400df830_33
#define s_145001cf0_36 s_140001440_34

struct s_145000910_36 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145000910_36) == 7952, "");
struct s_145000910_62 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145000910_62) == 7952, "");
struct s_145000910_65 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145000910_65) == 32, "");
struct s_145001970_0 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint64_t f0x154_64;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145001970_0) == 352, "");
struct s_145001ad0_0 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t f0x124_8;
    uint8_t _pad_0x125[3];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint64_t f0x134_64;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint8_t f0x144_8;
    uint8_t _pad_0x145[3];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145001ad0_0) == 332, "");
#define s_145000910_41 class_1462e6510
#define s_145001cf0_0 class_1462e6510
#define s_145000910_42 class_1463e5de0
#define s_145000910_34 class_14653e240
#define s_145000910_39 class_14653e240
#define s_145001cf0_32 class_14653e240

struct s_14013f410_0;
struct s_145001970_0;
struct s_14013f410_0;
struct s_1402254e0_33;
struct s_145001ad0_0;
struct s_1406947a0_33;
#define s_145001cf0_0 class_1462e6510
struct class_1462e6510;

int32_t sub_145000910(struct s_145000910_0 *a1);
void sub_145001970(struct s_145001970_0 *a1, float a2, void *a3);
int32_t sub_1450019a0(void *a1);
int8_t sub_145001a10(struct s_145001a10_0 *a1, struct s_145001a10_1 *a2);
int8_t sub_145001ad0(struct s_145001ad0_0 *a1, uint8_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6, uint32_t a7);
int32_t sub_145001b40(struct s_145001b40_0 *a1, float a2, void *a3);
float sub_145001cb0(uint32_t a1, void *a2);
uint64_t sub_145001cf0(struct s_145001cf0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
