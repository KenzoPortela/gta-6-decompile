#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145600780_32 s_14012ea30_0
#define s_145600780_33 s_14012ea30_0
#define s_145602f50_0 s_1456014b0_0
#define s_145603120_0 s_1456014b0_0
#define s_1456017c0_32 s_140007b80_0
#define s_145601a10_32 s_14002e160_33
#define s_145601a10_33 s_14002e160_33
#define s_14560a930_2 s_14560a4b0_2
#define s_145612630_2 s_14560a4b0_2
#define s_145612ab0_2 s_145612630_2
#define s_145613040_0 s_145612630_2
#define s_145613400_0 s_145612630_2

struct s_1456014b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[1];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[4];
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t f0x69_8;
            uint8_t f0x6a_8;
            uint8_t f0x6b_8;
            uint8_t f0x6c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456014b0_0) == 109, "");
struct s_145601a10_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[13];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145601a10_0) == 96, "");
struct s_145602fe0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[16];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145602fe0_0) == 96, "");
struct s_145603120_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145603120_32) == 18, "");
struct s_1456039c0_0 {
    uint8_t _pad_0x0[424];
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[71];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456039c0_0) == 504, "");
struct s_14560a4b0_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[268];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[144];
            uint8_t f0x1a8_8;
            uint8_t _pad_0x1a9[71];
            uint64_t f0x1f0_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14560a4b0_2) == 504, "");
struct s_14560abb0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[144];
    uint8_t f0x1a8_8;
    uint8_t _pad_0x1a9[71];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14560abb0_1) == 504, "");
struct s_14560cc30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[268];
            uint64_t f0x110_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14560cc30_0) == 280, "");

struct s_1456014b0_0;
struct s_145601a10_0;
struct s_1456014b0_0;
struct s_145602fe0_0;
struct s_1456014b0_0;
struct s_1456039c0_0;
struct s_14560a4b0_2;
struct s_14560a4b0_2;
struct s_14560abb0_1;
struct s_14560cc30_0;
struct s_14560a4b0_2;
struct s_14560a4b0_2;
struct s_14560a4b0_2;
struct s_14560a4b0_2;

extern const uint8_t g_145f43df0[];
extern const uint8_t g_145f43e10[];
extern const uint8_t g_145f43e60[];
extern const uint8_t g_145f43ea8[];
extern const v256_t g_145f43ec0;
extern const v256_t g_145f43ee0;
extern const v256_t g_145f43f00;
extern const v256_t g_145f43f20;
extern const uint8_t g_145f43f50[];
extern const uint8_t g_145f443d0[];
extern const uint8_t g_145f44b90[];
extern const uint8_t g_145f44bb0[];
extern const uint8_t g_145f44c00[];
extern const uint8_t g_145f44c48[];
extern const uint8_t g_145f44c60[];
extern const uint8_t g_145f450e0[];
extern const uint8_t g_145f458a0[];
extern const uint8_t g_145f458b0[];
extern const uint8_t g_145f459b0[];
extern const uint8_t g_145f659b0[];
extern const uint8_t g_145fbb980[];
extern const uint8_t g_145fbb981[];
extern const uint8_t g_145fbb982[];
extern const uint8_t g_145fbbc80[];
extern const uint8_t g_145fbbc81[];
extern const uint8_t g_145fbbc82[];
extern const uint8_t g_145fbbf80[];
extern const uint8_t g_145fbbfc0[];
extern const uint8_t g_145fbbfc1[];
extern const uint8_t g_145fbbfc2[];
extern const uint8_t g_145fbc2c0[];
extern const uint8_t g_145fbc2c1[];
extern const uint8_t g_145fbc2c2[];
extern const uint8_t g_145fbc5c0[];
extern const uint8_t g_145fbc5c1[];
extern const uint8_t g_145fbc5c2[];
extern const uint8_t g_145fbc8c0[];
extern const uint8_t g_145fbc8c1[];
extern const uint8_t g_145fbc8c2[];
extern const uint8_t g_145fbcbc0[];
extern const uint8_t g_145fbd040[];
extern const uint8_t g_145fbd1d0[];
extern const uint8_t g_145fbd1d1[];
extern const uint8_t g_145fbd1d2[];
extern const uint8_t g_145fbd4d0[];
extern const uint8_t g_145fbd4d1[];
extern const uint8_t g_145fbd4d2[];
extern const uint8_t g_145fbd7d0[];
extern const uint8_t g_145fbd7d1[];
extern const uint8_t g_145fbd7d2[];
extern const uint8_t g_145fbdad0[];
extern const uint8_t g_145fbdad1[];
extern const uint8_t g_145fbdad2[];
extern const uint8_t g_145fbddd0[];
extern const uint8_t g_145fbde10[];
extern const uint8_t g_145fbde11[];
extern const uint8_t g_145fbde12[];
extern const uint8_t g_145fbe110[];
extern const uint8_t g_145fbe111[];
extern const uint8_t g_145fbe112[];
extern const uint8_t g_145fbe410[];
extern const uint8_t g_145fbe411[];
extern const uint8_t g_145fbe412[];
extern const uint8_t g_145fbe710[];
extern const uint8_t g_145fbe711[];
extern const uint8_t g_145fbe712[];
extern const uint8_t g_145fbea10[];
extern const uint8_t g_145fbee90[];
extern const uint8_t g_145fbf020[];
extern uint8_t g_1467e2080[];
extern uint8_t g_1467e2081[];
extern uint8_t g_146802080;
extern uint8_t g_146802081;
extern uint8_t g_146e09530[];
extern uint8_t g_146e9952e[];
extern uint8_t g_146f11530;

void sub_145600780(void *a1, void *a2);
void sub_145601180(void *a1, void *a2, uint32_t a3);
uint64_t sub_145601240(void);
int32_t sub_1456014b0(struct s_1456014b0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6);
int32_t sub_1456017c0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9);
int32_t sub_145601a10(struct s_145601a10_0 *a1, uint64_t a2, uint64_t a3);
void sub_145602f50(struct s_145602f50_0 *a1, uint64_t a2);
int32_t sub_145602fe0(struct s_145602fe0_0 *a1, uint64_t a2, uint64_t a3);
int32_t sub_145603120(struct s_145603120_0 *a1, void *a2, uint64_t a3);
void sub_145603730(uint64_t a1, uint64_t a2, void *a3, uint64_t a4);
void sub_145603790(void *a1);
uint64_t sub_1456037a0(void *a1, void *a2);
uint64_t sub_145603940(struct s_14560a930_2 *a1, void *a2, uint64_t a3);
uint64_t sub_1456039c0(struct s_1456039c0_0 *a1, void *a2, void *a3);
uint64_t sub_145603f60(void *a1, void *a2);
uint64_t sub_145604100(struct s_145612ab0_2 *a1, void *a2, uint64_t a3);
uint64_t sub_145604180(struct s_145613400_0 *a1, void *a2);
void sub_145604380(uint64_t a1, void *a2, void *a3, void *a4);
void sub_145604460(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_145604580(uint64_t a1, void *a2, void *a3, uint64_t a4);
void sub_1456046b0(uint64_t a1, uint64_t a2);
void sub_1456048c0(uint64_t a1, uint64_t a2);
void sub_145604ad0(uint64_t a1, void *a2);
void sub_145604c40(void *a1, uint64_t a2, uint64_t a3);
void sub_145604eb0(void *a1, uint64_t a2, uint64_t a3);
void sub_145605200(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5);
void sub_1456054b0(uint64_t a1, void *a2, uint64_t a3);
void sub_145605610(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_145605800(uint64_t a1, uint64_t a2);
void sub_145605d80(uint64_t a1, uint64_t a2);
void sub_145606300(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5);
void sub_1456065b0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5);
void sub_145606860(uint64_t a1, void *a2, uint64_t a3);
void sub_1456069e0(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_145608ce0(uint64_t a1, uint64_t a2);
void sub_1456090c0(uint64_t a1, uint64_t a2);
void sub_1456094a0(void *a1, void *a2);
void sub_14560a4b0(uint64_t a1, uint32_t a2, struct s_14560a4b0_2 *a3);
void sub_14560a710(void *a1, uint64_t a2, struct s_14560a4b0_2 *a3);
void sub_14560a930(void *a1, uint64_t a2, struct s_14560a930_2 *a3);
void sub_14560abb0(void *a1, struct s_14560abb0_1 *a2);
void sub_14560c920(void *a1);
void sub_14560cc30(struct s_14560cc30_0 *a1);
void sub_14560ce40(void *a1, uint32_t a2, uint64_t a3);
void sub_14560cff0(uint64_t a1, uint64_t a2);
void sub_14560d200(uint64_t a1, uint64_t a2);
void sub_14560d410(uint64_t a1, void *a2);
void sub_14560d580(void *a1, uint64_t a2, uint64_t a3);
void sub_14560d7f0(void *a1, uint64_t a2, uint64_t a3);
void sub_14560db40(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5);
void sub_14560ddf0(uint64_t a1, void *a2, uint64_t a3);
void sub_14560df50(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_14560e140(uint64_t a1, uint64_t a2);
void sub_14560e6c0(uint64_t a1, uint64_t a2);
void sub_14560ec40(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5);
void sub_14560eef0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5);
void sub_14560f1a0(uint64_t a1, void *a2, uint64_t a3);
void sub_14560f320(uint64_t a1, uint64_t a2, uint64_t a3);
void sub_145611620(void *a1, void *a2);
void sub_145612630(uint64_t a1, uint32_t a2, struct s_145612630_2 *a3);
void sub_145612890(void *a1, uint64_t a2, struct s_145612630_2 *a3);
void sub_145612ab0(void *a1, uint64_t a2, struct s_145612ab0_2 *a3);
void sub_145612d30(void *a1);
void sub_145613040(struct s_145613040_0 *a1);
void sub_145613250(void *a1, uint32_t a2, uint64_t a3);
int32_t sub_145613400(struct s_145613400_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
