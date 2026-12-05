#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14184d410_37 s_140007c20_0
#define s_14184d990_0 s_14002cd70_0
#define s_14184d990_35 s_14002eb40_35
#define s_14184d990_34 s_140038650_32
#define s_14184d6f0_33 s_140133910_1
#define s_14184d6f0_34 s_140133910_1
#define s_14184d6f0_35 s_140133910_1
#define s_14184d410_1 s_14001b020_1
#define s_14184d410_32 s_140001550_32
#define s_14184d410_33 s_140003a10_33
#define s_14184d410_34 s_1402e0b20_34
#define s_14184d410_35 s_140003a10_33
#define s_14184d410_36 s_140003a10_33
#define s_14184d410_38 s_140003a10_33
#define s_14184d410_39 s_140003a10_33
#define s_14184d6f0_0 s_1400065c0_32
#define s_14184d6f0_1 s_14069d190_33
#define s_14184d6f0_32 s_1400955c0_34
#define s_14184d830_32 s_1400955c0_34
#define s_14184d830_33 s_1400095a0_32
#define s_14184d830_36 s_140039400_35
#define s_14184d990_32 s_140001550_32
#define s_14184d990_33 s_140ae7ce0_33
#define s_14184d990_36 s_140032130_34
#define s_14184d990_37 s_14001b020_1

struct s_14184d830_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d830_34) == 16, "");
struct s_14184d830_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14184d830_35) == 40, "");
#define s_14184d950_0 class_14668a620

struct class_14668a620;
struct class_14668af90;
struct s_1410d8710_0;
struct s_14001b020_1;
struct s_1400065c0_32;
struct s_14069d190_33;
struct s_14002cd70_0;

void sub_14184d410(struct s_14184d6f0_1 *a1, struct s_14184d410_1 *a2);
void sub_14184d6f0(struct s_14184d6f0_0 *a1, struct s_14184d6f0_1 *a2);
int32_t sub_14184d950(struct class_14668a620 *a1, struct s_1410d8710_0 *a2, struct s_1410d8710_0 *a3);
void sub_14184d990(struct s_14184d990_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
