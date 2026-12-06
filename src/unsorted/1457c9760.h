#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c9760_1 s_1400016d0_33
#define s_1457c9760_39 s_1401645b0_0
#define s_1457c9760_40 s_1401645b0_0
#define s_1457c9760_37 s_14044cb70_0
#define s_1457c9760_38 s_140483440_34
#define s_1457c9760_0 s_1409f59d0_0
#define s_1457c9760_35 s_1400ca9a0_35

struct s_1457c9760_32 {
    uint8_t _pad_0x0[765];
    uint8_t f0x2fd_8;
    uint8_t _pad_0x2fe[153];
    uint8_t f0x397_8;
    uint8_t _pad_0x398[64];
    uint32_t f0x3d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c9760_32) == 988, "");
struct s_1457c9760_33 {
    uint8_t _pad_0x0[984];
    uint8_t f0x3d8_8;
    uint8_t _pad_0x3d9[333];
    uint8_t f0x526_8;
    uint8_t _pad_0x527[145];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[18];
    uint8_t f0x5ce_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c9760_33) == 1487, "");
struct s_1457c9760_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c9760_34) == 2352, "");
struct s_1457c9760_36 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[4908];
    union { uint32_t f0x14a0_32; float f0x14a0_f32; };
    uint8_t _pad_0x14a4[364];
    uint64_t f0x1610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c9760_36) == 5656, "");
struct s_1457c9760_41 {
    uint8_t _pad_0x0[764];
    uint16_t f0x2fc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c9760_41) == 766, "");

struct class_14640ee90;
struct s_1400016d0_33;

void sub_1457c9760(struct class_14640ee90 *a1, struct s_1457c9760_1 *a2);

#ifdef __cplusplus
}
#endif
