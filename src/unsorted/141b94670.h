#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b95010_1 s_1400016d0_33
#define s_141b951e0_32 s_1400016d0_33
#define s_141b94940_0 s_140c8d450_0
#define s_141b94a40_0 s_140c8d450_0
#define s_141b94c20_0 s_140c8d450_0
#define s_141b94d20_0 s_140c8d450_0
#define s_141b94d20_1 s_140c8d450_0
#define s_141b94e70_1 s_140c8d450_0
#define s_141b95010_2 s_140c8d450_0
#define s_141b94700_0 s_140dbd540_33
#define s_141b947c0_0 s_141b94730_0
#define s_141b94e70_0 s_141b94730_0
#define s_141b94b30_0 s_1405a6a00_1
#define s_141b94c20_32 s_140001550_32
#define s_141b94c20_33 s_140003a10_33
#define s_141b94c20_34 s_140003fc0_33
#define s_141b94c20_35 s_140003a10_33
#define s_141b95010_32 s_140001440_34
#define s_141b95010_33 s_140310c00_33
#define s_141b95010_34 s_140001440_34
#define s_141b95010_35 s_140080b90_33

struct s_141b94730_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[224];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[3800];
    uint32_t f0xfc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b94730_0) == 4044, "");
struct s_141b94780_0 {
    uint8_t _pad_0x0[4012];
    uint32_t f0xfac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b94780_0) == 4016, "");
struct s_141b94880_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b94880_32) == 85, "");
struct s_141b94a40_32 {
    uint8_t _pad_0x0[3864];
    uint64_t f0xf18_64;
    uint8_t _pad_0xf20[140];
    uint32_t f0xfac_32;
    uint8_t _pad_0xfb0[24];
    uint32_t f0xfc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b94a40_32) == 4044, "");
struct s_141b95010_0 {
    uint8_t _pad_0x0[4064];
    uint32_t f0xfe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b95010_0) == 4068, "");
struct s_141b951e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4032];
    uint32_t f0xfc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b951e0_0) == 4044, "");

struct s_140dbd540_33;
struct s_141b94730_0;
struct s_141b94780_0;
struct s_141b94730_0;
struct s_140c8d450_0;
struct s_140c8d450_0;
struct s_1405a6a00_1;
struct s_140c8d450_0;
struct s_140c8d450_0;
struct s_140c8d450_0;
struct s_141b94730_0;
struct s_140c8d450_0;
struct s_141b95010_0;
struct s_1400016d0_33;
struct s_140c8d450_0;
struct s_141b951e0_0;

extern uint8_t g_149978410[];
extern uint32_t g_149979da4;
extern uint8_t g_149979db0[];
extern uint32_t g_149999bb0;
extern uint32_t g_149999bb4;

void sub_141b94670(void);
int8_t sub_141b94700(struct s_141b94700_0 *a1);
uint64_t sub_141b94730(struct s_141b94730_0 *a1);
int8_t sub_141b94780(struct s_141b94780_0 *a1);
void sub_141b947c0(struct s_141b947c0_0 *a1);
void sub_141b94880(void);
void sub_141b94940(struct s_141b94940_0 *a1);
void *sub_141b949f0(void *a1);
void *sub_141b94a40(struct s_141b94a40_0 *a1);
uint64_t sub_141b94b30(struct s_141b94b30_0 *a1);
void sub_141b94c20(struct s_141b94c20_0 *a1, struct s_141b94d20_1 *a2);
struct s_141b94d20_0 *sub_141b94d20(struct s_141b94d20_0 *a1, struct s_141b94d20_1 *a2);
void sub_141b94e70(struct s_141b94e70_0 *a1, struct s_141b94e70_1 *a2);
int8_t sub_141b95010(struct s_141b95010_0 *a1, struct s_141b95010_1 *a2, struct s_141b95010_2 *a3);
void sub_141b951e0(struct s_141b951e0_0 *a1);

#ifdef __cplusplus
}
#endif
