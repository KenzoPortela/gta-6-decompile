#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454075e0_32 s_1400016d0_33
#define s_1454075e0_37 s_14002cd70_0
#define s_1454075e0_39 s_14002eb40_35
#define s_1454075e0_38 s_140038650_32
#define s_1454075e0_0 s_140176410_0
#define s_1454075e0_1 s_1408a64f0_1
#define s_145407590_0 s_140395ba0_32
#define s_145407590_2 s_1400ca9a0_35
#define s_1454075e0_33 s_140574d80_33
#define s_1454075e0_34 s_140003c30_33
#define s_1454075e0_36 s_140001550_33
#define s_1454075e0_40 s_1400df830_33
#define s_1454075e0_41 s_140007210_32
#define s_1454075e0_42 s_1400df830_33
#define s_1454075e0_43 s_145200830_32
#define s_1454075e0_44 s_140032130_34
#define s_1454075e0_45 s_140218690_34
#define s_1454075e0_47 s_140096f50_42
#define s_1454075e0_48 s_140050480_35
#define s_1454075e0_49 s_140004550_0
#define s_1454075e0_50 s_1400c0460_34
#define s_1454075e0_51 s_1400044d0_32
#define s_1454075e0_53 s_140052c00_37
#define s_1454075e0_54 s_140050480_35
#define s_1454075e0_55 s_140007210_32

struct s_1454075e0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454075e0_35) == 28, "");
struct s_1454075e0_46 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454075e0_46) == 120, "");
#define s_1454075e0_52 class_1463e5de0

struct s_140395ba0_32;
struct s_1400ca9a0_35;
struct s_140176410_0;
struct s_1408a64f0_1;

void sub_145407590(struct s_145407590_0 *a1, void *a2, struct s_145407590_2 *a3);
void sub_1454075e0(struct s_1454075e0_0 *a1, struct s_1454075e0_1 *a2);

#ifdef __cplusplus
}
#endif
