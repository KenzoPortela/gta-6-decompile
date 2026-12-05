#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14584af90_32 s_1400598b0_0
#define s_14584b470_32 s_140001550_32
#define s_14584b470_33 s_140003a10_33
#define s_14584b470_34 s_140003fc0_33

struct s_14584b1e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14584b1e0_0) == 38, "");

struct class_1466cdaa0;
struct s_14584b1e0_0;

extern const v256_t g_1461838c0;
extern uint64_t g_14a031598;
extern uint32_t g_14a0315a0;
extern uint8_t g_14a0315a8[];
extern uint32_t g_14a0315ac;
extern v128_t g_14a1505e0;
extern v128_t g_14a150630;
extern v128_t g_14a150680;
extern v128_t g_14a1506d0;
extern v128_t g_14a150720;
extern v128_t g_14a150770;
extern v128_t g_14a1507c0;
extern v128_t g_14a150810;
extern v128_t g_14a150860;
extern v128_t g_14a1508b0;
extern v128_t g_14a150900;
extern v128_t g_14a150950;
extern v128_t g_14a1509a0;
extern v128_t g_14a1509f0;
extern v128_t g_14a150a40;
extern v128_t g_14a150a90;
extern v128_t g_14a150ae0;
extern v128_t g_14a150b30;
extern v128_t g_14a150b80;
extern v128_t g_14a150bd0;
extern v128_t g_14a150c20;
extern v128_t g_14a150c70;
extern v128_t g_14a150cc0;
extern v128_t g_14a150d10;
extern v128_t g_14a150d60;
extern v128_t g_14a150db0;
extern v128_t g_14a150e00;
extern v128_t g_14a150e50;
extern v128_t g_14a150ea0;
extern v128_t g_14a150ef0;
extern v128_t g_14a150f40;
extern v128_t g_14a150f90;
extern v128_t g_14a150fe0;
extern v128_t g_14a151030;
extern v128_t g_14a151080;
extern v128_t g_14a1510d0;
extern v128_t g_14a151120;
extern v128_t g_14a151170;
extern v128_t g_14a1511c0;
extern v128_t g_14a151210;
extern v128_t g_14a151260;
extern v128_t g_14a1512b0;
extern v128_t g_14a151300;
extern v128_t g_14a151350;
extern v128_t g_14a1513a0;
extern v128_t g_14a1513f0;
extern v128_t g_14a151440;
extern v128_t g_14a151490;
extern v128_t g_14a1514e0;
extern v128_t g_14a151530;
extern v128_t g_14a151580;
extern v128_t g_14a1515d0;
extern v128_t g_14a151620;
extern v128_t g_14a151670;
extern v128_t g_14a1516c0;
extern v128_t g_14a151710;
extern v128_t g_14a151760;
extern v128_t g_14a1517b0;
extern v128_t g_14a151800;
extern v128_t g_14a151850;
extern v128_t g_14a1518a0;
extern v128_t g_14a1518f0;
extern v128_t g_14a151940;
extern uint32_t g_14a151a54;
extern v256_t g_14a152270;
extern v256_t g_14a152290;
extern uint32_t g_14a1522b0;
extern uint32_t g_14a15a3e8;
extern uint64_t g_14a15a4e0;
extern uint64_t g_14a15a5d8;
extern uint64_t g_14a15a6d0;
extern uint64_t g_14a15a7c8;
extern uint32_t g_14a15a8c0;
extern uint32_t g_14a15a9b8;
extern uint64_t g_14a15abc8;
extern uint32_t g_14a15abd0;
extern uint32_t g_14a15abdc;
extern v128_t g_14a15cd50;
extern v128_t g_14a15cde0;
extern v128_t g_14a15ce70;
extern v128_t g_14a15cf00;
extern v128_t g_14a15cf90;
extern v128_t g_14a15d020;
extern v128_t g_14a15d0b0;
extern v128_t g_14a15d140;
extern v128_t g_14a15d1d0;
extern v128_t g_14a15d260;
extern v128_t g_14a15d2f0;
extern v128_t g_14a15d380;
extern v128_t g_14a15d410;
extern v128_t g_14a15d4a0;
extern v128_t g_14a15d530;
extern v128_t g_14a15d5c0;
extern v128_t g_14a15d650;
extern v128_t g_14a15d6e0;
extern v128_t g_14a15d770;
extern v128_t g_14a15d800;
extern v128_t g_14a15d890;
extern v128_t g_14a15d920;
extern v128_t g_14a15d9b0;
extern v128_t g_14a15da40;
extern v128_t g_14a15dad0;
extern v128_t g_14a15db60;
extern v128_t g_14a15dbf0;
extern v128_t g_14a15dc80;
extern v128_t g_14a15dd10;
extern v128_t g_14a15dda0;
extern v128_t g_14a15de30;
extern v256_t g_14a15df38;
extern uint32_t g_14a15df5c;

void sub_14584ae90(void);
void sub_14584aea0(void);
void sub_14584af10(void);
void sub_14584af90(void);
void sub_14584b0f0(void);
struct s_14584b1e0_0 *sub_14584b1e0(struct s_14584b1e0_0 *a1);
int32_t sub_14584b240(void);
int32_t sub_14584b470(void);
void sub_14584ba80(void);

#ifdef __cplusplus
}
#endif
