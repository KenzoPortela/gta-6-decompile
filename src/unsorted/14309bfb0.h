#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14309c020_0 s_1400016d0_33
#define s_14309c2e0_0 s_1400016d0_33
#define s_14309c890_33 s_1400016d0_33
#define s_14309e6d0_0 s_1400016d0_33
#define s_14309c890_35 s_1400199d0_0
#define s_14309d150_38 s_1400d1530_41
#define s_14309e620_1 s_140341340_1
#define s_14309e6d0_1 s_140341340_1
#define s_14309c020_33 s_140386cc0_35
#define s_14309c020_34 s_140386cc0_36
#define s_14309cba0_0 s_1405184c0_32
#define s_14309e5e0_0 s_1405184c0_32
#define s_14309d150_37 s_140542890_0
#define s_14309bfb0_2 s_14007c4d0_32
#define s_14309c020_32 s_1407035c0_34
#define s_14309c1c0_32 s_1402018a0_1
#define s_14309c320_0 s_140212470_32
#define s_14309c330_0 s_140001440_32
#define s_14309c410_32 s_140001440_32
#define s_14309c4e0_0 s_141fc1630_33
#define s_14309c4f0_0 s_140001440_32
#define s_14309c530_0 s_140001440_32
#define s_14309c660_0 s_140001440_32
#define s_14309c660_33 s_1402772f0_35
#define s_14309c710_0 s_140001440_32
#define s_14309c710_32 s_14309c660_32
#define s_14309c710_33 s_1402772f0_35
#define s_14309c7c0_0 s_140001440_32
#define s_14309c7c0_32 s_1402772f0_35
#define s_14309caf0_32 s_140001440_32
#define s_14309caf0_33 s_1400643a0_32
#define s_14309caf0_34 s_1400065c0_32
#define s_14309cba0_32 s_140566190_32
#define s_14309ccb0_36 s_14309ccb0_32
#define s_14309d150_32 s_140001550_32
#define s_14309d150_33 s_140003a10_33
#define s_14309d150_34 s_140038eb0_34
#define s_14309d150_36 s_1400027a0_34
#define s_14309d150_40 s_140003c30_33
#define s_14309e620_2 s_140303700_1
#define s_144e2d5a0_1 s_1400016d0_33

struct s_14309c020_2 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[6];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309c020_2) == 258, "");
struct s_14309c1c0_33 {
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[863];
    uint8_t f0x437_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309c1c0_33) == 1080, "");
struct s_14309c410_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[776];
    uint8_t f0x320_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309c410_0) == 801, "");
struct s_14309c530_32 {
    uint8_t _pad_0x0[3909];
    uint8_t f0xf45_8;
    uint8_t _pad_0xf46[21498];
    uint32_t f0x6340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309c530_32) == 25412, "");
struct s_14309c660_32 {
    uint8_t _pad_0x0[10688];
    uint32_t f0x29c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309c660_32) == 10692, "");
struct s_14309ccb0_3 {
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[1960];
    uint64_t f0x908_64;
    uint32_t f0x910_32;
    uint32_t f0x914_32;
    uint8_t _pad_0x918[14692];
    union { uint32_t f0x427c_32; float f0x427c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309ccb0_3) == 17024, "");
struct s_14309ccb0_32 {
    uint8_t _pad_0x0[2984];
    uint64_t f0xba8_64;
    uint16_t f0xbb0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309ccb0_32) == 2994, "");
struct s_14309ccb0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint16_t f0x10_16;
            uint8_t _pad_0x12[6];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309ccb0_33) == 32, "");
struct s_14309ccb0_34 {
    uint8_t _pad_0x0[1081];
    uint8_t f0x439_8;
    uint8_t _pad_0x43a[10];
    uint32_t f0x444_32;
    uint32_t f0x448_32;
    uint8_t _pad_0x44c[684];
    uint32_t f0x6f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309ccb0_34) == 1788, "");
struct s_14309ccb0_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t _pad_0x22[38];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309ccb0_35) == 80, "");
struct s_14309d150_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[64];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309d150_0) == 160, "");
struct s_14309d150_1 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
    uint8_t _pad_0x1648[1872];
    uint64_t f0x1d98_64;
    uint8_t _pad_0x1da0[12];
    uint8_t f0x1dac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309d150_1) == 7597, "");
struct s_14309d150_39 {
    uint8_t _pad_0x0[2820];
    union { uint32_t f0xb04_32; float f0xb04_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309d150_39) == 2824, "");
struct s_14309e5e0_32 {
    uint8_t _pad_0x0[25440];
    uint8_t f0x6360_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14309e5e0_32) == 25441, "");
#define s_14309c890_0 class_1463c1d50
#define s_14309ccb0_0 class_1463c1d50
#define s_14309c890_34 class_1463e5de0
#define s_14309d150_35 class_14653e240
#define s_14309c130_32 class_146628a10
#define s_14309ca60_32 class_146628a10
#define s_14309c890_32 class_146657060

struct class_1463c1d50;
struct class_1463c7f80;
struct s_14007c4d0_32;
struct s_1400016d0_33;
struct s_14309c020_2;
struct s_1400016d0_33;
struct s_140212470_32;
struct s_140001440_32;
struct s_14309c410_0;
struct s_141fc1630_33;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_1405184c0_32;
struct s_14309ccb0_3;
struct s_14309d150_0;
struct s_14309d150_1;
struct s_1405184c0_32;
struct s_140341340_1;
struct s_140303700_1;
struct s_1400016d0_33;
struct s_140341340_1;
struct s_1400016d0_33;

extern const uint8_t g_1463c121c[];
extern const uint8_t g_1463c2278[];
extern const uint8_t g_1463c227c[];
extern const uint8_t g_1467550b4[];
extern uint8_t g_1492de644[];

uint64_t sub_14309bfb0(uint32_t a1, uint32_t a2, struct s_14309bfb0_2 *a3);
float sub_14309c020(struct s_14309c020_0 *a1, void *a2, struct s_14309c020_2 *a3);
int8_t class_1463c1d50__vf1(uint64_t a1, uint32_t a2);
void *class_1463c1d50__vf2(uint64_t a1, void *a2);
struct class_1463c1d50 *class_1463c1d50__vf4(void);
int32_t sub_14309c2e0(struct s_14309c2e0_0 *a1, uint8_t a2);
void sub_14309c320(struct s_14309c320_0 *a1);
void sub_14309c330(struct s_14309c330_0 *a1, int32_t a2);
void sub_14309c410(struct s_14309c410_0 *a1, int32_t a2);
void sub_14309c4e0(struct s_14309c4e0_0 *a1);
void sub_14309c4f0(struct s_14309c4f0_0 *a1);
void sub_14309c530(struct s_14309c530_0 *a1, uint32_t a2);
void sub_14309c660(struct s_14309c660_0 *a1);
void sub_14309c710(struct s_14309c710_0 *a1);
void sub_14309c7c0(struct s_14309c7c0_0 *a1);
int32_t sub_14309c820(void *a1, uint32_t a2, uint8_t a3);
void sub_14309c890(struct class_1463c1d50 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7);
int8_t class_1463c7f80__vf1(uint64_t a1, uint32_t a2);
void *class_1463c7f80__vf2(uint64_t a1, void *a2);
struct class_1463c7f80 *class_1463c7f80__vf4(void);
void sub_14309cba0(struct s_14309cba0_0 *a1);
void sub_14309ccb0(struct class_1463c1d50 *a1, uint32_t a2, void *a3, struct s_14309ccb0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
uint64_t sub_14309d150(struct s_14309d150_0 *a1, struct s_14309d150_1 *a2);
int8_t sub_14309e5e0(struct s_14309e5e0_0 *a1, uint32_t a2);
float sub_14309e620(struct s_144e2d5a0_1 *a1, struct s_14309e620_1 *a2, struct s_14309e620_2 *a3);
void *sub_14309e6a0(uint32_t a1);
void sub_14309e6d0(struct s_14309e6d0_0 *a1, struct s_14309e6d0_1 *a2, struct s_14309bfb0_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
