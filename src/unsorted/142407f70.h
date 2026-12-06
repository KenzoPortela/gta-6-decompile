#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142408d00_0 s_1404cd4d0_0
#define s_142408d00_32 s_1404cd4d0_32
#define s_142408810_32 s_1404fecb0_35
#define s_142408ab0_34 s_1404fecb0_35
#define s_142408790_0 s_140025f40_2
#define s_142408790_1 s_140025f40_2
#define s_1424087b0_0 s_140003fc0_0
#define s_142408810_34 s_140be28f0_32
#define s_142408a30_0 s_14035d460_32
#define s_142408a40_32 s_140001440_32
#define s_142408ab0_32 s_140001440_32
#define s_142408ab0_33 s_140918270_32
#define s_142409250_32 s_140001440_34
#define s_142409250_33 s_14040e420_33

struct s_142408810_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[8360];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142408810_33) == 8528, "");
struct s_1424093b0_0 {
    uint8_t _pad_0x0[53676];
    uint64_t f0xd1ac_64;
    uint16_t f0xd1b4_16;
    uint8_t f0xd1b6_8;
    uint8_t _pad_0xd1b7[9];
    uint64_t f0xd1c0_64;
    uint16_t f0xd1c8_16;
    uint8_t f0xd1ca_8;
    uint8_t _pad_0xd1cb[9];
    uint64_t f0xd1d4_64;
    uint16_t f0xd1dc_16;
    uint8_t f0xd1de_8;
    uint8_t _pad_0xd1df[9];
    uint64_t f0xd1e8_64;
    uint16_t f0xd1f0_16;
    uint8_t f0xd1f2_8;
    uint8_t _pad_0xd1f3[33];
    uint32_t f0xd214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424093b0_0) == 53784, "");
#define s_142408770_0 class_1461d7020
#define s_142408810_0 class_1461d7020
#define s_142408a40_0 class_1461d7020
#define s_142408ab0_0 class_1461d7020
#define s_142407f70_32 class_146628a10
#define s_142407f70_33 class_146628a10
#define s_142407f70_34 class_146628a10
#define s_142407f70_35 class_146628a10

struct class_1461d7020;
struct class_1461dcdf0;
struct s_140025f40_2;
struct s_140025f40_2;
struct s_140003fc0_0;
struct s_1404cd4d0_0;

extern uint32_t g_14aaf30a4;

void sub_142408770(struct class_1461d7020 *a1);
int32_t sub_142408790(struct s_142408790_0 *a1, struct s_142408790_1 *a2);
void sub_1424087b0(struct s_1424087b0_0 *a1, uint32_t a2);
void sub_142408810(struct class_1461d7020 *a1);
void sub_142408a30(struct class_1461dcdf0 *a1);
void sub_142408a40(struct class_1461d7020 *a1);
void sub_142408ab0(struct class_1461d7020 *a1);
uint64_t sub_142408d00(struct s_142408d00_0 *a1);
void sub_1424093b0(struct class_1461dcdf0 *a1);

#ifdef __cplusplus
}
#endif
