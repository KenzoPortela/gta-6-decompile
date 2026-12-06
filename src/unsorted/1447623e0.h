#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447624c0_32 s_1400016d0_33
#define s_144762610_32 s_1400016d0_33
#define s_1447626b0_32 s_1400016d0_33
#define s_144762760_32 s_1400016d0_33
#define s_1447628d0_32 s_1400016d0_33
#define s_144762900_0 s_1400016d0_33
#define s_144762a00_33 s_1400016d0_33
#define s_144762b90_32 s_1400016d0_33
#define s_144762cf0_32 s_1400016d0_33
#define s_144762f20_32 s_1400016d0_33
#define s_144763380_32 s_1400016d0_33
#define s_144763750_32 s_1400016d0_33
#define s_144762cf0_34 s_14183eea0_39
#define s_144762540_32 s_140001440_32
#define s_144762880_32 s_140001440_32
#define s_1447628a0_0 s_1401f5d90_0
#define s_144762930_32 s_14000b5b0_33
#define s_144762a00_32 s_140001440_34
#define s_144762b90_33 s_140001440_34
#define s_144762cf0_33 s_140001550_33
#define s_144762e60_32 s_140001440_32
#define s_144762f20_33 s_14004d0b0_0
#define s_144762f20_34 s_140001440_34
#define s_144762f20_35 s_140080b90_33
#define s_144763040_32 s_140001440_34
#define s_144763040_33 s_140001440_34
#define s_144763040_34 s_140050480_35
#define s_144763040_35 s_140069d60_32
#define s_144763410_32 s_140051d40_34
#define s_144763410_33 s_14003d350_38
#define s_144763410_34 s_1400019e0_34
#define s_144763410_35 s_1400019e0_34
#define s_144763750_33 s_14004d0b0_0

struct s_144762880_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144762880_0) == 24, "");
struct s_144763040_36 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[33100];
    uint8_t f0xaca8_8;
    uint8_t _pad_0xaca9[1455];
    uint32_t f0xb258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144763040_36) == 45660, "");
struct s_144763410_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144763410_0) == 24, "");
#define s_144762b90_0 class_1463ca1c0
#define s_144762e20_0 class_1463ca1c0
#define s_144762f20_0 class_1463ca1c0
#define s_144762610_0 class_146671fc0
#define s_1447626b0_0 class_146671fc0
#define s_144762760_0 class_146671fc0
#define s_1447628d0_0 class_146671fc0
#define s_144762930_0 class_146671fc0
#define s_144762a00_0 class_146671fc0
#define s_144762cf0_0 class_146671fc0
#define s_144763040_0 class_146671fc0
#define s_1447632b0_0 class_146671fc0
#define s_144763380_0 class_146671fc0
#define s_144763750_0 class_146671fc0

struct class_146671fc0;
struct s_144762880_0;
struct s_1401f5d90_0;
#define s_1447628d0_0 class_146671fc0
struct class_146671fc0;
struct s_1400016d0_33;
struct s_144763410_0;

void sub_144762610(struct class_146671fc0 *a1);
void sub_1447626b0(struct class_146671fc0 *a1);
void sub_144762760(struct class_146671fc0 *a1, uint8_t a2);
uint64_t sub_144762830(uint32_t a1);
uint64_t sub_144762880(struct s_144762880_0 *a1);
int32_t sub_144762890(struct s_1447628a0_0 *a1);
int32_t sub_1447628a0(struct s_1447628a0_0 *a1);
void sub_1447628d0(struct s_1447628d0_0 *a1);
uint64_t sub_1447628f0(uint32_t a1);
int8_t sub_144762900(struct s_144762900_0 *a1, uint8_t a2);
void sub_144762930(struct class_146671fc0 *a1);
void sub_144762a00(struct class_146671fc0 *a1);
void sub_144762b90(struct class_146671fc0 *a1);
void sub_144762cf0(struct class_146671fc0 *a1);
void sub_144762e20(struct class_146671fc0 *a1);
void sub_144762e60(void *a1);
int8_t sub_144762ee0(uint32_t a1, uint32_t a2);
void sub_144762f20(struct class_146671fc0 *a1);
void sub_144763040(struct class_146671fc0 *a1);
void sub_1447632b0(struct class_146671fc0 *a1);
void sub_144763380(struct class_146671fc0 *a1);
void sub_144763410(struct s_144763410_0 *a1);
int8_t sub_144763750(struct class_146671fc0 *a1);
int8_t sub_1447637b0(void *a1);

#ifdef __cplusplus
}
#endif
