#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452e25d0_36 s_1400016d0_33
#define s_1452e2b10_0 s_1400016d0_33
#define s_1452e25d0_34 s_140100bd0_0
#define s_1452e2c90_0 s_140100bd0_0
#define s_1452e2cd0_32 s_1401afbd0_36
#define s_1452e2cd0_33 s_14042d0f0_0
#define s_1452e25d0_1 s_140504ab0_3
#define s_1452e25d0_0 s_1405054d0_0
#define s_1452e2e00_0 s_1405054d0_0
#define s_1452e2e00_33 s_14050a060_0
#define s_1452e25d0_35 s_14087fda0_37
#define s_1452e25d0_37 s_140001bf0_32
#define s_1452e25d0_39 s_1402456a0_1
#define s_1452e25d0_40 s_1400e0280_47
#define s_1452e2af0_1 s_140005030_32
#define s_1452e2b10_33 s_140b3a1d0_35
#define s_1452e2b10_34 s_1401811e0_34
#define s_1452e2b10_35 s_140032130_34
#define s_1452e2e00_32 s_140001440_34
#define s_1452e2e00_35 s_140003a10_33

struct s_1452e25d0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e25d0_32) == 64, "");
struct s_1452e25d0_38 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e25d0_38) == 32, "");
struct s_1452e2e00_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452e2e00_34) == 32, "");
#define s_1452e25d0_33 class_1464de9c0
#define s_1452e2af0_0 class_1464de9c0
#define s_1452e2cd0_0 class_1464de9c0
#define s_1452e2d60_0 class_1464de9c0
#define s_1452e2e00_1 class_1464de9c0
#define s_1452e2b10_32 class_146628a10

struct s_1405054d0_0;
struct s_140504ab0_3;
#define s_1452e2af0_0 class_1464de9c0
struct class_1464de9c0;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_140100bd0_0;
#define s_1452e2cd0_0 class_1464de9c0
struct class_1464de9c0;
#define s_1452e2d60_0 class_1464de9c0
struct class_1464de9c0;
struct s_1405054d0_0;
#define s_1452e2e00_1 class_1464de9c0
struct class_1464de9c0;

void sub_1452e25d0(struct s_1452e25d0_0 *a1, struct s_1452e25d0_1 *a2);
void sub_1452e2af0(struct s_1452e2af0_0 *a1, struct s_1452e2af0_1 *a2);
uint64_t sub_1452e2b10(struct s_1452e2b10_0 *a1, uint16_t a2);
int32_t sub_1452e2c90(struct s_1452e2c90_0 *a1);
void sub_1452e2cd0(struct s_1452e2cd0_0 *a1);
int32_t sub_1452e2d60(struct s_1452e2d60_0 *a1);
void sub_1452e2e00(struct s_1452e2e00_0 *a1, struct s_1452e2e00_1 *a2);

#ifdef __cplusplus
}
#endif
