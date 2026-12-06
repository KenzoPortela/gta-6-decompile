#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ead5b0_32 s_1400016d0_33
#define s_144ead670_1 s_1400016d0_33
#define s_144ead890_0 s_1400016d0_33
#define s_144ead8e0_0 s_1400016d0_33
#define s_144ead980_0 s_1400016d0_33
#define s_144eada10_0 s_1400016d0_33
#define s_144eadac0_0 s_1400016d0_33
#define s_144eadc90_1 s_1400016d0_33
#define s_144ead670_33 s_14002cd70_0
#define s_144eada10_32 s_14002fc40_0
#define s_144eada80_0 s_14002fc40_0
#define s_144eadd20_0 s_140066dc0_0
#define s_144ead3c0_32 s_14047ed60_33
#define s_144ead3c0_33 s_1400ce820_33
#define s_144ead500_32 s_140001440_32
#define s_144ead510_32 s_140001440_32
#define s_144ead510_33 s_1403930b0_43
#define s_144ead560_1 s_140088f00_0
#define s_144ead5b0_1 s_1400554e0_0
#define s_144ead5b0_16 s_140052c00_37
#define s_144ead8e0_32 s_140f0a6f0_36
#define s_144eadaa0_32 s_140066da0_32
#define s_144eadaa0_33 s_1402ca680_2
#define s_144eadac0_32 s_140001550_32
#define s_144eadac0_33 s_140386cc0_37
#define s_144eadac0_34 s_140003a10_33
#define s_144eadac0_35 s_140003a10_33
#define s_144eadd50_3 s_1400016d0_33
#define s_144fb8950_0 s_140833560_38

struct s_144ead3c0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[89];
    uint8_t f0xc5_8;
    uint8_t _pad_0xc6[10];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ead3c0_1) == 212, "");
struct s_144ead560_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ead560_32) == 28280, "");
struct s_144ead5b0_33 {
    uint8_t _pad_0x0[9864];
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ead5b0_33) == 9872, "");
struct s_144ead670_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[484];
    uint64_t f0x380_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ead670_0) == 904, "");
#define s_144eadc30_0 class_1462e6510
#define s_144ead980_32 class_1463e5de0
#define s_144ead560_33 class_14647cd10
#define s_144ead670_32 class_14653e240
#define s_144ead3c0_0 class_1465f5b60

struct class_1463c1d50;
struct class_14647cd10;
struct class_1465f5b60;
struct class_1466508f0;
#define s_144ead3c0_0 class_1465f5b60
struct class_1465f5b60;
struct s_144ead3c0_1;
struct s_140088f00_0;
struct s_1400554e0_0;
struct s_140052c00_37;
struct s_144ead670_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14002fc40_0;
struct s_1400016d0_33;
#define s_144eadc30_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_140066dc0_0;
struct s_1400016d0_33;
struct s_140833560_38;

void sub_144ead3c0(struct s_144ead3c0_0 *a1, struct s_144ead3c0_1 *a2, uint64_t a3);
int8_t sub_144ead4e0(uint64_t a1, void *a2);
void class_1465f5b60__vf6(struct class_1465f5b60 *self, struct s_144ead3c0_1 *a2);
uint64_t sub_144ead560(uint32_t a1, struct s_144ead560_1 *a2);
int32_t class_14647cd10__vf3(struct class_14647cd10 *self);
void sub_144ead670(struct s_144ead670_0 *a1, struct s_144ead670_1 *a2);
int32_t sub_144ead850(struct s_144ead890_0 *a1);
int8_t sub_144ead890(struct s_144ead890_0 *a1);
int32_t sub_144ead8e0(struct s_144ead8e0_0 *a1, uint8_t a2);
int32_t sub_144ead940(uint32_t a1);
int32_t sub_144ead980(struct s_144ead980_0 *a1);
int8_t sub_144ead9e0(uint32_t a1);
int8_t sub_144ead9f0(uint32_t a1);
int32_t sub_144eada10(struct s_144eada10_0 *a1);
int8_t sub_144eada70(uint32_t a1, uint8_t a2, uint32_t a3);
int8_t sub_144eada80(struct s_144eada80_0 *a1, uint32_t a2);
int8_t sub_144eadaa0(struct s_144fb8950_0 *a1);
int32_t sub_144eadac0(struct s_144eadac0_0 *a1, uint32_t a2);
int32_t sub_144eadc30(struct s_144eadc30_0 *a1);
uint64_t sub_144eadc90(uint64_t a1, struct s_144eadc90_1 *a2, void *a3);
uint64_t sub_144eadd20(struct s_144eadd20_0 *a1, struct s_144eadd50_3 *a2);

#ifdef __cplusplus
}
#endif
