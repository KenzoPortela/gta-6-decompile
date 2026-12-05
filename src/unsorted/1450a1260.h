#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450a1790_32 s_1400016d0_33
#define s_1450a19e0_0 s_1400016d0_33
#define s_1450a1b10_32 s_1400016d0_33
#define s_1450a1260_0 s_14002fc40_0
#define s_1450a1410_0 s_14002fc40_0
#define s_1450a1490_0 s_14002fc40_0
#define s_1450a1500_0 s_14002fc40_0
#define s_1450a15b0_0 s_14002fc40_0
#define s_1450a13d0_0 s_140030d60_0
#define s_1450a14c0_0 s_14004cd90_0
#define s_1450a1500_1 s_1401e85f0_0
#define s_1450a1790_0 s_1440d8a40_0
#define s_1450a1b10_0 s_1440d8a40_0
#define s_1450a1260_32 s_14013b010_35
#define s_1450a14c0_32 s_140001440_32
#define s_1450a15b0_32 s_140225300_32
#define s_1450a16e0_32 s_140fe83b0_32
#define s_1450a19e0_32 s_140c2ff70_32
#define s_1450a19e0_34 s_14003eee0_32
#define s_1450a1b10_33 s_1401f7500_49
#define s_1450a1b10_36 s_1400df830_33
#define s_1450a1b10_37 s_14003b350_33

struct s_1450a13f0_0 {
    uint8_t _pad_0x0[1090];
    uint16_t f0x442_16;
    uint8_t _pad_0x444[8];
    uint8_t f0x44c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a13f0_0) == 1101, "");
struct s_1450a1790_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[126];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a1790_33) == 144, "");
struct s_1450a1790_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a1790_34) == 1096, "");
struct s_1450a1790_35 {
    uint8_t _pad_0x0[1384];
    uint64_t f0x568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a1790_35) == 1392, "");
struct s_1450a19e0_33 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a19e0_33) == 28280, "");
struct s_1450a1b10_34 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[7];
    uint8_t f0x3c3_8;
    uint8_t _pad_0x3c4[668];
    uint64_t f0x660_64;
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a1b10_34) == 1648, "");
struct s_1450a1b10_35 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450a1b10_35) == 1184, "");
#define s_1450a1500_32 class_1463e5de0

struct s_1401e86f0_1;
struct s_14002fc40_0;
struct s_140030d60_0;
struct s_1450a13f0_0;
struct s_14002fc40_0;
struct s_14002fc40_0;
struct s_14004cd90_0;
struct s_14002fc40_0;
struct s_1401e85f0_0;
struct s_14002fc40_0;
struct s_1440d8a40_0;
struct s_1400016d0_33;
struct s_1440d8a40_0;

extern uint32_t g_149aa3618;

void sub_1450a1260(struct s_1450a1260_0 *a1);
void sub_1450a13d0(struct s_1450a13d0_0 *a1);
void sub_1450a13e0(void *a1);
void sub_1450a13f0(struct s_1450a13f0_0 *a1);
int32_t sub_1450a1410(struct s_1450a1410_0 *a1);
void sub_1450a1490(struct s_1450a1490_0 *a1, uint8_t a2);
void sub_1450a14c0(struct s_1450a14c0_0 *a1);
void sub_1450a1500(struct s_1450a1500_0 *a1, struct s_1450a1500_1 *a2);
void sub_1450a15b0(struct s_1450a15b0_0 *a1);
void *sub_1450a16e0(uint32_t a1);
int8_t sub_1450a1730(uint32_t a1);
void *sub_1450a1750(uint32_t a1);
void sub_1450a1790(struct s_1450a1790_0 *a1);
int8_t sub_1450a19e0(struct s_1450a19e0_0 *a1, struct s_1401e86f0_1 *a2, uint64_t a3, uint128_t a4);
void sub_1450a1b10(struct s_1450a1b10_0 *a1);

#ifdef __cplusplus
}
#endif
