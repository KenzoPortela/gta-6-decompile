#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418532d0_32 s_1400016d0_33
#define s_1418534e0_1 s_1400016d0_33
#define s_141853640_33 s_1400016d0_33
#define s_141853810_1 s_1400016d0_33
#define s_141853810_33 s_1400016d0_33
#define s_141853bf0_1 s_1400016d0_33
#define s_141853bf0_33 s_1400016d0_33
#define s_1418549d0_0 s_1402f2cc0_37
#define s_1418534e0_33 s_140001440_32
#define s_141853590_32 s_14000a5e0_32
#define s_141853640_32 s_1403e76b0_33
#define s_141853640_34 s_140080cb0_32
#define s_141853640_35 s_140001440_32
#define s_141853640_36 s_140004330_32
#define s_1418537a0_32 s_140002320_36
#define s_141853810_32 s_1405eb640_33
#define s_141853940_34 s_140096f50_193
#define s_141853940_35 s_14025d7f0_35
#define s_141853bf0_32 s_1405eb640_33
#define s_141853bf0_35 s_14025d7f0_35
#define s_141853bf0_37 s_1402ad380_34
#define s_141854450_32 s_140001550_32
#define s_141854450_33 s_140003a10_33
#define s_141854450_34 s_140003fc0_33
#define s_141854670_0 s_140d17a10_0
#define s_1408a52a0_0 s_1400016d0_33
#define s_141213170_1 s_140fdecc0_1
#define s_1450caf90_0 s_1400016d0_33

struct s_1418534e0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418534e0_32) == 2208, "");
struct s_141853940_32 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141853940_32) == 2208, "");
#define s_141853940_33 class_1461f7650
#define s_1418534e0_0 class_1463ca1c0
#define s_141853770_0 class_1463ca1c0
#define s_141853bf0_34 class_146628a10
#define s_141854320_32 class_146628a10
#define s_141854a20_33 class_146628a10
#define s_141854a20_32 class_1466a9750
#define s_141853810_34 class_1466ab240
#define s_141853bf0_36 class_1466b7fc0
#define s_141853640_0 class_1466dbe20
#define s_141853810_0 class_1466dbe20
#define s_141853940_0 class_1466dbe20
#define s_141853bf0_0 class_1466dbe20
#define s_1418546a0_2 class_146714220

struct class_1463fa7c0;
struct class_14666b350;
struct class_1466beb80;
struct class_1466dbe20;
struct s_1400016d0_33;
struct s_140fdecc0_1;
struct s_1400016d0_33;
#define s_141853770_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1418546a0_2 class_146714220
struct class_146714220;
struct s_1402f2cc0_37;
struct s_1400016d0_33;

extern const uint8_t g_14666b350[];
extern const uint8_t g_1466beb80[];
extern const uint8_t g_1467712a4[];
extern uint8_t g_14a955023;
extern uint8_t g_14a955049;
extern uint8_t g_14a9550a3;
extern uint8_t g_14a9550c9;

int32_t sub_1418534e0(struct class_1466dbe20 *a1, struct s_1418534e0_1 *a2);
int32_t sub_141853590(uint32_t a1);
int8_t sub_141853600(uint32_t a1, void *a2);
void sub_141853640(struct class_1466dbe20 *a1, uint32_t a2);
void sub_141853770(struct s_141853770_0 *a1, uint64_t a2);
void *sub_1418537a0(uint32_t a1, uint32_t a2);
void sub_141853810(struct class_1466dbe20 *a1, struct s_141853810_1 *a2);
void sub_141853940(struct class_1466dbe20 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
void sub_141853bf0(struct class_1466dbe20 *a1, struct s_141853bf0_1 *a2);
void *sub_141854320(uint64_t a1, struct s_141213170_1 *a2, struct s_1418546a0_2 *a3);
void sub_141854670(struct class_1463fa7c0 *a1);
struct s_1418549d0_0 *sub_1418549a0(struct s_1418549d0_0 *a1);
struct s_1418549d0_0 *sub_1418549d0(struct s_1418549d0_0 *a1);
void sub_141854a20(struct s_1408a52a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
