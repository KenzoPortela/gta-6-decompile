#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144636770_1 s_14343c060_1
#define s_144636770_32 s_14343c060_32
#define s_144636770_0 s_1437afee0_1
#define s_144636740_1 s_140003340_34
#define s_144636770_34 s_140002320_36
#define s_144636770_36 s_140002320_36
#define s_144636770_37 s_140001440_34

struct s_144636770_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[620];
    uint32_t f0x340_32;
    uint8_t _pad_0x344[1476];
    uint32_t f0x908_32;
    uint8_t _pad_0x90c[180];
    uint16_t f0x9c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144636770_33) == 2498, "");
struct s_144636770_35 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[572];
    uint32_t f0x310_32;
    uint8_t _pad_0x314[1276];
    uint32_t f0x810_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144636770_35) == 2068, "");
struct s_144636b70_1 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144636b70_1) == 165, "");
#define s_144636b70_0 class_146660100

struct class_1465304f0;
struct s_140003340_34;
struct s_1437afee0_1;
struct s_14343c060_1;
#define s_144636b70_0 class_146660100
struct class_146660100;
struct s_144636b70_1;

extern uint32_t g_14a4a00c4;
extern uint32_t g_14a4a00c8;
extern uint32_t g_14a4a00cc;
extern uint32_t g_14a4a00d0;

int32_t sub_144636770(struct s_144636770_0 *a1, struct s_144636770_1 *a2);
int32_t sub_144636b70(struct s_144636b70_0 *a1, struct s_144636b70_1 *a2);

#ifdef __cplusplus
}
#endif
