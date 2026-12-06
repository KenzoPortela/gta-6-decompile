#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f2eb60_32 s_140070090_0
#define s_143f2ec60_0 s_140070090_0
#define s_143f2ecd0_0 s_140070090_0
#define s_143f2edb0_0 s_140070090_0
#define s_143f2f580_0 s_140070090_0
#define s_143f2f610_0 s_140070090_0
#define s_143f2edb0_33 s_1400bc280_37
#define s_143f2f610_32 s_1400bc280_37
#define s_143f2ec60_32 s_1400bc6b0_0
#define s_143f2ebb0_0 s_1416a2910_0
#define s_143f2f610_33 s_143f2edb0_1
#define s_143f2edb0_32 s_140051d40_34
#define s_143f2edb0_34 s_1400065c0_32
#define s_143f2edb0_35 s_140026960_0
#define s_143f2f2b0_32 s_14068f100_0
#define s_143f2f600_0 s_140698270_32

struct s_143f2ea70_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[14725];
    uint8_t f0x39a5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f2ea70_32) == 14758, "");
struct s_143f2eab0_32 {
    uint8_t _pad_0x0[5478];
    uint16_t f0x1566_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f2eab0_32) == 5480, "");
struct s_143f2eb20_32 {
    uint8_t _pad_0x0[1203];
    uint8_t f0x4b3_8;
    uint8_t _pad_0x4b4[84];
    uint64_t f0x508_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f2eb20_32) == 1296, "");
struct s_143f2eb50_32 {
    uint8_t _pad_0x0[1288];
    uint64_t f0x508_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f2eb50_32) == 1296, "");
struct s_143f2eb60_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f2eb60_0) == 12, "");
struct s_143f2edb0_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f2edb0_1) == 108, "");
struct s_143f2f2b0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f2f2b0_0) == 16, "");
struct s_143f2f300_0 {
    uint8_t _pad_0x0[1064];
    uint64_t f0x428_64;
    uint8_t _pad_0x430[13304];
    uint64_t f0x3828_64;
    uint8_t _pad_0x3830[32];
    uint32_t f0x3850_32;
    uint32_t f0x3854_32;
    uint64_t f0x3858_64;
    uint8_t _pad_0x3860[8];
    uint64_t f0x3868_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f2f300_0) == 14448, "");

struct s_1402b5780_2;
struct s_143f2eb60_0;
struct s_1416a2910_0;
struct s_140070090_0;
struct s_140070090_0;
struct s_140070090_0;
struct s_143f2edb0_1;
struct s_143f2f2b0_0;
struct s_143f2f300_0;
struct s_140070090_0;
struct s_140698270_32;
struct s_140070090_0;

int8_t sub_143f2ea50(void *a1);
int8_t sub_143f2ea70(void *a1);
int8_t sub_143f2ea90(void);
int8_t sub_143f2eab0(void);
int8_t sub_143f2ead0(void *a1, struct s_1402b5780_2 *a2);
int32_t sub_143f2eaf0(void);
int8_t sub_143f2eb20(void *a1);
int8_t sub_143f2eb50(void *a1);
int8_t sub_143f2eb60(struct s_143f2eb60_0 *a1);
void sub_143f2ebb0(struct s_143f2ebb0_0 *a1);
void sub_143f2ec60(struct s_143f2ec60_0 *a1, struct s_1402b5780_2 *a2);
void sub_143f2ecd0(struct s_143f2ecd0_0 *a1, struct s_1402b5780_2 *a2);
int32_t sub_143f2edb0(struct s_143f2edb0_0 *a1, struct s_143f2edb0_1 *a2, uint32_t a3, uint64_t a4);
void sub_143f2f2b0(struct s_143f2f2b0_0 *a1);
void sub_143f2f300(struct s_143f2f300_0 *a1, uint16_t a2);
int32_t sub_143f2f580(struct s_143f2f580_0 *a1, void *a2, int32_t a3, uint16_t a4);
int8_t sub_143f2f600(struct s_143f2f600_0 *a1, uint8_t a2);
void sub_143f2f610(struct s_143f2f610_0 *a1);

#ifdef __cplusplus
}
#endif
