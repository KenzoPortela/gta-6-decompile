#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ab6b40_32 s_1400016d0_33
#define s_144ab6100_1 s_140007b80_0
#define s_144ab6100_32 s_140001440_32
#define s_144ab6100_33 s_140003340_34
#define s_144ab6100_35 s_140183fc0_32
#define s_144ab6360_0 s_140007b80_0
#define s_144ab6360_32 s_140001440_32
#define s_144ab6360_33 s_14000bb80_33
#define s_144ab6360_34 s_1400535c0_34
#define s_144ab63f0_0 s_140007b80_0
#define s_144ab63f0_32 s_140001440_32
#define s_144ab63f0_33 s_14047a810_33
#define s_144ab6480_0 s_140007b80_0
#define s_144ab6480_32 s_140080cb0_32
#define s_144ab6500_33 s_1400b1780_35
#define s_144ab6500_34 s_144aa9ca0_34
#define s_144ab6580_33 s_1400b1780_35
#define s_144ab66f0_0 s_140007b80_0
#define s_144ab66f0_32 s_140001440_32
#define s_144ab66f0_33 s_14000e2a0_37
#define s_144ab6760_0 s_140007b80_0
#define s_144ab67d0_0 s_140007b80_0
#define s_144ab67d0_32 s_140001440_32
#define s_144ab67d0_33 s_14006bc20_32
#define s_144ab6830_0 s_140007b80_0
#define s_144ab68c0_0 s_140007b80_0
#define s_144ab68c0_32 s_140001440_32
#define s_144ab6920_0 s_140007b80_0
#define s_144ab69b0_32 s_1401338a0_32
#define s_144ab69b0_33 s_1400b28f0_35
#define s_144ab6b40_0 s_140007b80_0
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_144ab6100_34 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab6100_34) == 4232, "");
struct s_144ab6250_1 {
    uint8_t _pad_0x0[27];
    uint8_t f0x1b_8;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[6];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab6250_1) == 64, "");
struct s_144ab6500_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab6500_32) == 24, "");
struct s_144ab6580_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ab6580_32) == 24, "");

#define s_140dbe3f0_0 class_146396a60
struct class_146396a60;
struct s_14007c4d0_32;
struct s_141d5b2d0_0;
struct s_140007b80_0;
struct s_144ab6250_1;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_140007b80_0;

void sub_144ab60d0(struct s_144ab6100_1 *a1, uint8_t a2);
void sub_144ab6100(uint8_t a1, struct s_144ab6100_1 *a2, uint8_t a3, void *a4);
void sub_144ab6250(void *a1, struct s_144ab6250_1 *a2);
void sub_144ab6360(struct s_144ab6360_0 *a1, uint8_t a2, uint8_t a3);
void sub_144ab63f0(struct s_144ab63f0_0 *a1, uint8_t a2);
void sub_144ab6480(struct s_144ab6480_0 *a1, int32_t a2);
int32_t sub_144ab6500(uint32_t a1, struct s_1410ff7b0_0 *a2, uint8_t a3);
int32_t sub_144ab6580(uint32_t a1, struct s_1410ff7b0_0 *a2, uint8_t a3);
int32_t sub_144ab6600(struct s_140dbe3f0_0 *a1, uint8_t a2);
int32_t sub_144ab6670(struct s_141d5b2d0_0 *a1, uint8_t a2);
int8_t sub_144ab66f0(struct s_144ab66f0_0 *a1);
int32_t sub_144ab6760(struct s_144ab6760_0 *a1);
int8_t sub_144ab67d0(struct s_144ab67d0_0 *a1, uint32_t a2);
int32_t sub_144ab6830(struct s_144ab6830_0 *a1);
int8_t sub_144ab68c0(struct s_144ab68c0_0 *a1);
int8_t sub_144ab6920(struct s_144ab6920_0 *a1);
int32_t sub_144ab6960(uint32_t a1, uint32_t a2);
int8_t sub_144ab69b0(void);
int8_t sub_144ab6b40(struct s_144ab6b40_0 *a1);
void sub_144ab6bb0(struct s_144ab6100_1 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
