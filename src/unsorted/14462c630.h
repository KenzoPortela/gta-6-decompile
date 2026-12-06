#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14462c8f0_32 s_1400016d0_33
#define s_14462cb00_32 s_1400016d0_33
#define s_14462cf10_32 s_1400016d0_33
#define s_14462cff0_32 s_1400016d0_33
#define s_14462d0b0_32 s_1400016d0_33
#define s_14462d0e0_32 s_1400016d0_33
#define s_14462d180_33 s_1400016d0_33
#define s_14462d350_32 s_1400016d0_33
#define s_14462d3b0_32 s_1400016d0_33
#define s_14462d4a0_33 s_1400016d0_33
#define s_14462d570_32 s_1400016d0_33
#define s_14462dcf0_32 s_1400016d0_33
#define s_14462e300_32 s_1400016d0_33
#define s_14462cb00_33 s_14002fc40_0
#define s_14462c8f0_1 s_1400554e0_0
#define s_14462ca20_32 s_140001440_32
#define s_14462ca20_33 s_140473000_2
#define s_14462ca20_35 s_14001a900_38
#define s_14462cb00_34 s_140003340_34
#define s_14462ce10_0 s_14003aff0_32
#define s_14462d180_32 s_14005d3e0_34
#define s_14462d4a0_32 s_14462d180_32
#define s_14462d180_34 s_14462d0e0_33
#define s_14462d180_35 s_1400cb1a0_34
#define s_14462d180_36 s_14000b5b0_33
#define s_14462d350_33 s_14462d0e0_33
#define s_14462d3b0_33 s_14462d0e0_33
#define s_14462d3b0_34 s_1404f8c60_0
#define s_14462d4a0_34 s_14462d0e0_33
#define s_14462d570_33 s_14462d0e0_33
#define s_14462d640_0 s_140019090_34
#define s_14462da10_32 s_14000b5b0_33
#define s_14462da10_33 s_140002320_36
#define s_14462db80_32 s_140001550_32
#define s_14462db80_33 s_140001550_33
#define s_14462db80_34 s_140001550_33
#define s_14462db80_35 s_140001550_33
#define s_14462dcf0_33 s_14060db70_42
#define s_14462dd90_32 s_140001550_32
#define s_14462dd90_33 s_140001550_33
#define s_14462ddf0_32 s_140004ce0_1
#define s_14462ddf0_33 s_14003d350_33
#define s_14462ddf0_37 s_140039400_35
#define s_14462dff0_36 s_140004ce0_1
#define s_14462e270_0 s_1438cf4c0_36
#define s_14462e290_0 s_1438cf4c0_36
#define s_14462e2a0_0 s_1438cf4c0_36
#define s_14462e2c0_0 s_1438cf4c0_36
#define s_14462e2e0_0 s_1438cf4c0_36
#define s_14462e2f0_0 s_1438cf4c0_36
#define s_14462e300_34 s_140019090_34
#define s_14462e410_32 s_140014650_34
#define s_14462e410_33 s_140014650_34

struct s_14462ca20_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462ca20_34) == 140, "");
struct s_14462cf10_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5248];
    uint64_t f0x1490_64;
    uint64_t f0x1498_64;
    uint32_t f0x14a0_32;
    uint8_t _pad_0x14a4[2628];
    uint64_t f0x1ee8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462cf10_33) == 7920, "");
struct s_14462cff0_33 {
    uint8_t _pad_0x0[28140];
    uint32_t f0x6dec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462cff0_33) == 28144, "");
struct s_14462d0e0_33 {
    uint8_t _pad_0x0[7912];
    uint64_t f0x1ee8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462d0e0_33) == 7920, "");
struct s_14462ddf0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462ddf0_34) == 48, "");
struct s_14462ddf0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462ddf0_35) == 40, "");
struct s_14462ddf0_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462ddf0_36) == 156, "");
struct s_14462dff0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462dff0_32) == 48, "");
struct s_14462dff0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462dff0_33) == 40, "");
struct s_14462dff0_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462dff0_34) == 156, "");
struct s_14462dff0_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462dff0_35) == 156, "");
struct s_14462e300_33 {
    uint8_t _pad_0x0[28140];
    uint32_t f0x6dec_32;
    uint32_t f0x6df0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14462e300_33) == 28148, "");
#define s_14462cff0_34 class_14633aab0
#define s_14462d350_0 class_1463ca1c0
#define s_14462d570_0 class_1463ca1c0
#define s_14462c750_32 class_146628a10
#define s_14462c860_32 class_146628a10
#define s_14462ced0_0 class_146658f40
#define s_14462cf10_0 class_146658f40
#define s_14462cff0_0 class_146658f40
#define s_14462d0b0_0 class_146658f40
#define s_14462d0e0_0 class_146658f40
#define s_14462d180_0 class_146658f40
#define s_14462d3b0_0 class_146658f40
#define s_14462d4a0_0 class_146658f40
#define s_14462d720_0 class_146658f40
#define s_14462da10_0 class_146658f40
#define s_14462db80_0 class_146658f40
#define s_14462dcf0_0 class_146658f40
#define s_14462ddf0_0 class_146658f40
#define s_14462dff0_0 class_146658f40
#define s_14462e300_0 class_146658f40
#define s_14462e410_0 class_146658f40
#define s_14462e5a0_0 class_146658f40
#define s_14462e410_1 class_14667eb80

struct class_1463fa7c0;
struct class_146658f40;
struct s_1400554e0_0;
struct s_14003aff0_32;
struct s_140019090_34;
struct s_1438cf4c0_36;
struct s_1438cf4c0_36;
struct s_1438cf4c0_36;
struct s_1438cf4c0_36;
struct s_1438cf4c0_36;
struct s_1438cf4c0_36;
#define s_14462e410_1 class_14667eb80
struct class_14667eb80;
#define s_144e4e3b0_3 class_14667eb80
struct class_14667eb80;

extern const uint8_t g_146658f40[];
extern const uint8_t g_1466594c8[];
extern const uint8_t g_14676b5e0[];
extern uint8_t g_149e397c0[];
extern uint32_t g_149e397c8;
extern uint64_t g_149e397cc;
extern uint32_t g_149e397d4;
extern uint64_t g_149e397d8;
extern uint32_t g_149e397e0;
extern uint64_t g_149e397e4;
extern uint32_t g_149e397ec;

int8_t class_146658f40__vf1(uint64_t a1, uint32_t a2);
void *class_146658f40__vf2(uint64_t a1, void *a2);
struct class_146658f40 *class_146658f40__vf4(void);
void sub_14462ce10(struct s_14462ce10_0 *a1, struct class_1463fa7c0 *a2);
void sub_14462ced0(struct class_146658f40 *a1);
void sub_14462cf10(struct class_146658f40 *a1);
void sub_14462cff0(struct class_146658f40 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_14462d0b0(struct class_146658f40 *a1);
int32_t sub_14462d0e0(struct class_146658f40 *a1);
int32_t sub_14462d180(struct class_146658f40 *a1);
void sub_14462d350(struct class_146658f40 *a1);
void sub_14462d3b0(struct class_146658f40 *a1);
int32_t sub_14462d4a0(struct class_146658f40 *a1);
void sub_14462d570(struct class_146658f40 *a1);
void sub_14462d5e0(struct class_146658f40 *a1);
void sub_14462d640(struct s_14462d640_0 *a1, struct class_1463fa7c0 *a2);
void sub_14462d720(struct class_146658f40 *a1);
void *sub_14462da10(struct class_146658f40 *a1);
void sub_14462db80(struct class_146658f40 *a1, uint32_t a2);
int32_t sub_14462dcf0(struct class_146658f40 *a1, uint32_t a2);
void sub_14462dd90(void);
uint64_t sub_14462ddf0(struct class_146658f40 *a1);
int32_t sub_14462df30(struct class_146658f40 *a1, uint64_t a2);
int32_t sub_14462dfb0(struct class_146658f40 *a1, uint64_t a2, uint8_t a3);
float sub_14462dff0(struct class_146658f40 *a1, uint64_t a2);
uint64_t sub_14462e270(struct s_14462e270_0 *a1);
void sub_14462e290(struct s_14462e290_0 *a1);
uint64_t sub_14462e2a0(struct s_14462e2a0_0 *a1);
uint64_t sub_14462e2c0(struct s_14462e2c0_0 *a1);
void sub_14462e2e0(struct s_14462e2e0_0 *a1);
void sub_14462e2f0(struct s_14462e2f0_0 *a1);
struct s_144e4e3b0_3 *sub_14462e300(struct class_146658f40 *a1);
void sub_14462e410(struct class_146658f40 *a1, struct s_14462e410_1 *a2);
void sub_14462e5a0(struct class_146658f40 *a1);

#ifdef __cplusplus
}
#endif
