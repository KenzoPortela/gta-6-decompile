#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436fa9c0_32 s_1400016d0_33
#define s_1436faf00_1 s_1400016d0_33
#define s_1436fb200_34 s_1400016d0_33
#define s_1436fb710_32 s_1400016d0_33
#define s_1436fba30_33 s_1400016d0_33
#define s_1436faf00_36 s_1401774e0_36
#define s_1436fb1b0_1 s_1401af510_1
#define s_1436fa9c0_38 s_1401b13b0_0
#define s_1436fb710_35 s_1401b13b0_0
#define s_1436fc080_1 s_1401b13b0_0
#define s_1436fc1b0_33 s_1408d5e80_76
#define s_1436fa9c0_33 s_1400fba90_34
#define s_1436fa9c0_34 s_140050480_35
#define s_1436fa9c0_35 s_140003c30_33
#define s_1436fb710_33 s_1436fa9c0_36
#define s_1436fba30_3 s_1436fa9c0_36
#define s_1436fa9c0_37 s_14005feb0_0
#define s_1436faf00_32 s_14089fe00_33
#define s_1436faf00_34 s_140d23e40_36
#define s_1436fb200_32 s_140001550_32
#define s_1436fb200_35 s_142ff53f0_35
#define s_1436fb200_36 s_140003a10_33
#define s_1436fb710_34 s_14005feb0_0
#define s_1436fba30_1 s_140196350_32
#define s_1436fba30_32 s_140001550_32
#define s_1436fba30_34 s_1408469d0_32
#define s_1436fba30_35 s_140001440_34
#define s_1436fba30_36 s_140002320_36
#define s_1436fba30_37 s_140095400_0
#define s_1436fba30_38 s_140003a10_33
#define s_1436fba30_39 s_140003fc0_33
#define s_1436fba30_40 s_140002320_36
#define s_1436fba30_41 s_140001440_34
#define s_1436fba30_42 s_140003a10_33
#define s_1436fc080_32 s_140001440_32
#define s_1436fc080_33 s_140083200_33
#define s_1436fc080_38 s_14099e990_35
#define s_1436fc080_40 s_140057c80_38
#define s_1436fc1b0_32 s_140082570_33

struct s_1436fa9c0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[208];
    uint64_t f0xe8_64;
    uint16_t f0xf0_16;
    uint8_t _pad_0xf2[42];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fa9c0_36) == 288, "");
struct s_1436faf00_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436faf00_33) == 4232, "");
struct s_1436fb200_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[56];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fb200_33) == 104, "");
struct s_1436fb980_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fb980_32) == 24, "");
struct s_1436fc080_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fc080_34) == 144, "");
struct s_1436fc080_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fc080_35) == 40, "");
struct s_1436fc080_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fc080_36) == 48, "");
struct s_1436fc080_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fc080_37) == 282, "");
struct s_1436fc080_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fc080_39) == 24, "");
#define s_1436fba30_0 class_1464c9a70
#define s_1436faf00_35 class_146628a10

struct class_1464c9a70;
struct s_1400016d0_33;
struct s_1401af510_1;
struct s_140196350_32;
struct s_1436fa9c0_36;
struct s_1401b13b0_0;

uint64_t sub_1436fba20(struct class_1464c9a70 *a1);
uint64_t sub_1436fba30(struct class_1464c9a70 *a1, struct s_1436fba30_1 *a2, void *a3, struct s_1436fba30_3 *a4);
int32_t sub_1436fc080(void *a1, struct s_1436fc080_1 *a2);
int32_t sub_1436fc1b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
