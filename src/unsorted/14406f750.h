#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14406f860_32 s_140006410_0
#define s_14406f9b0_32 s_140006410_0
#define s_14406fa70_32 s_140006410_0
#define s_14406faf0_32 s_140006410_0
#define s_14406fb80_32 s_140006410_0
#define s_14406fc90_32 s_140006410_0
#define s_14406fd20_32 s_140006410_0
#define s_14406fdc0_32 s_140006410_0
#define s_14406fee0_32 s_140006410_0
#define s_144070450_32 s_140006410_0
#define s_144070ae0_32 s_140006410_0
#define s_144071410_32 s_140006410_0
#define s_144071a60_32 s_140006410_0
#define s_144071e30_32 s_140006410_0
#define s_1440724b0_32 s_140006410_0
#define s_1440725b0_32 s_140006410_0
#define s_1440726b0_0 s_1404e0fb0_0
#define s_1440727c0_0 s_143210fb0_37
#define s_14406f960_0 s_1401ea970_33
#define s_14406fa70_0 s_14406f9b0_0
#define s_14406faf0_0 s_14406f9b0_0
#define s_14406fb80_0 s_14406f9b0_0
#define s_14406fd20_0 s_14406f9b0_0
#define s_14406fee0_0 s_14406f9b0_0
#define s_144070450_0 s_14406f9b0_0
#define s_144070930_0 s_14406f9b0_0
#define s_144070ae0_0 s_14406f9b0_0
#define s_144070bf0_0 s_14406f9b0_0
#define s_144070d50_0 s_14406f9b0_0
#define s_144070eb0_0 s_14406f9b0_0
#define s_144070fc0_0 s_14406f9b0_0
#define s_1440710c0_0 s_14406f9b0_0
#define s_1440711b0_0 s_14406f9b0_0
#define s_144071290_0 s_14406f9b0_0
#define s_144071410_0 s_14406f9b0_0
#define s_144071500_0 s_14406f9b0_0
#define s_144071620_0 s_14406f9b0_0
#define s_144071770_0 s_14406f9b0_0
#define s_144071850_0 s_14406f9b0_0
#define s_144071a60_0 s_14406f9b0_0
#define s_144071e30_0 s_14406f9b0_0
#define s_1440721a0_0 s_14406f9b0_0
#define s_144072250_0 s_14406f9b0_0
#define s_1440724b0_0 s_14406f9b0_0
#define s_1440725b0_0 s_14406f9b0_0
#define s_14406fee0_1 s_14027aab0_32
#define s_144071d00_32 s_140001550_32
#define s_144071d00_33 s_140003a10_33
#define s_144071d00_34 s_140003fc0_33

struct s_14406f9b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[40];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[1044];
            uint32_t f0x490_32;
            uint32_t f0x494_32;
            uint8_t f0x498_8;
            uint8_t f0x499_8;
            uint8_t _pad_0x49a[2];
            uint32_t f0x49c_32;
            uint8_t _pad_0x4a0[6];
            uint8_t f0x4a6_8;
            uint8_t f0x4a7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1176];
            uint32_t f0x498_32;
            uint8_t _pad1_0x49c[10];
            uint16_t f0x4a6_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1176];
            uint64_t f0x498_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14406f9b0_0) == 1192, "");
#define s_14406fc90_0 class_1465a03d0
#define s_14406fdc0_0 class_1465a03d0
#define s_144071ad0_0 class_1465a03d0
#define s_144071d00_0 class_1465a03d0
#define s_144072320_0 class_1465a03d0
#define s_144072450_0 class_1465a03d0

struct class_1465a03d0;
struct s_1401ea970_33;
struct s_14027aab0_32;
struct s_1404e0fb0_0;
struct s_143210fb0_37;

int8_t sub_14406f960(struct s_14406f960_0 *a1);
void sub_14406f9b0(struct class_1465a03d0 *a1, void *a2);
void sub_14406fa70(struct class_1465a03d0 *a1);
void sub_14406faf0(struct class_1465a03d0 *a1);
void sub_14406fb70(struct class_1465a03d0 *a1, void *a2);
void sub_14406fb80(struct class_1465a03d0 *a1, void *a2);
int8_t sub_14406fc70(uint32_t a1);
void sub_14406fc90(struct class_1465a03d0 *a1, void *a2);
int8_t sub_14406fd20(struct class_1465a03d0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_14406fdc0(struct class_1465a03d0 *a1, void *a2, uint8_t a3);
int32_t sub_14406fee0(struct class_1465a03d0 *a1, struct s_14406fee0_1 *a2, int32_t a3, uint32_t a4);
int32_t sub_144070450(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070860(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070870(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070880(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070890(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_1440708a0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_1440708b0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_1440708c0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_1440708d0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_1440708e0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_1440708f0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070900(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070910(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070920(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070930(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070ae0(struct class_1465a03d0 *a1, void *a2);
float sub_144070bd0(void *a1);
int32_t sub_144070bf0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070d50(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070eb0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144070fc0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_1440710c0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
void sub_1440711a0(void *a1);
int32_t sub_1440711b0(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144071290(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int8_t sub_144071370(uint32_t a1);
uint64_t sub_1440713a0(void *a1);
int32_t sub_144071410(struct class_1465a03d0 *a1, void *a2);
int32_t sub_144071500(struct class_1465a03d0 *a1, void *a2, int32_t a3);
void sub_1440715f0(void *a1, void *a2);
int32_t sub_144071620(struct class_1465a03d0 *a1, void *a2, int32_t a3);
uint64_t sub_144071700(void *a1);
int32_t sub_144071770(struct class_1465a03d0 *a1, void *a2, int32_t a3);
int32_t sub_144071850(struct class_1465a03d0 *a1, void *a2, int32_t a3);
void sub_144071930(struct class_1465a03d0 *a1);
void sub_144071950(struct class_1465a03d0 *a1);
void sub_144071960(struct class_1465a03d0 *a1);
void sub_144071980(struct class_1465a03d0 *a1);
void sub_144071a10(struct class_1465a03d0 *a1, void *a2);
int8_t sub_144071a60(struct class_1465a03d0 *a1);
void sub_144071ad0(struct class_1465a03d0 *a1, void *a2);
void sub_144071d00(struct class_1465a03d0 *a1, void *a2, uint8_t a3);
void sub_144071e30(struct class_1465a03d0 *a1);
void sub_1440721a0(struct class_1465a03d0 *a1);
void sub_144072250(struct class_1465a03d0 *a1, void *a2);
void sub_144072320(struct class_1465a03d0 *a1, void *a2);
void sub_144072450(struct class_1465a03d0 *a1, void *a2);
void sub_144072490(uint64_t a1, uint64_t a2);
void sub_1440724b0(struct class_1465a03d0 *a1, void *a2);
int32_t sub_1440725b0(struct class_1465a03d0 *a1, void *a2);
void sub_1440726b0(struct s_1440726b0_0 *a1, void *a2);
int8_t sub_144072780(uint32_t a1);
int8_t sub_1440727b0(uint32_t a1);
void sub_1440727c0(struct s_1440727c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
