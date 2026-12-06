#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b064d0_32 s_1400016d0_33
#define s_144b067c0_1 s_1400016d0_33
#define s_144b067c0_33 s_1400016d0_33
#define s_144b070f0_1 s_1400016d0_33
#define s_144b070f0_32 s_1400016d0_33
#define s_144b075e0_1 s_1400016d0_33
#define s_144b075e0_32 s_1400016d0_33
#define s_144b07970_32 s_1400016d0_33
#define s_144b07970_33 s_1400016d0_33
#define s_144b06620_36 s_14002ca80_1
#define s_144b06620_34 s_143af45e0_50
#define s_144b064d0_33 s_140013a90_34
#define s_144b06580_32 s_140001440_32
#define s_144b06580_34 s_140482ae0_34
#define s_144b06620_32 s_140002320_36
#define s_144b06620_33 s_140004ce0_1
#define s_144b067c0_32 s_14016a190_32
#define s_144b067c0_34 s_140482ae0_34
#define s_144b067c0_37 s_140261fe0_0
#define s_144b070f0_33 s_1409073a0_32
#define s_144b070f0_34 s_14016a190_32
#define s_144b075e0_33 s_14000bb80_34
#define s_144b075e0_34 s_140001830_35
#define s_144b075e0_35 s_14016a190_32
#define s_144b075e0_36 s_1401774e0_33

struct s_144b06580_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5032];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b06580_33) == 5048, "");
struct s_144b06620_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[8];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b06620_2) == 180, "");
struct s_144b067c0_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b067c0_36) == 72, "");
#define s_144b06620_35 class_146208640
#define s_144b070d0_0 class_1463ca1c0
#define s_144b067c0_38 class_1463e5de0
#define s_144b06290_32 class_146628a10
#define s_144b06360_32 class_146628a10
#define s_144b067c0_35 class_146628a10
#define s_144b067c0_39 class_146628a10
#define s_144b067c0_40 class_146628a10
#define s_144b067c0_41 class_146628a10
#define s_144b067c0_42 class_146628a10
#define s_144b067c0_43 class_146628a10
#define s_144b067c0_44 class_146628a10
#define s_144b07aa0_32 class_146628a10
#define s_144b06240_0 class_1466d46e0
#define s_144b067c0_0 class_1466d46e0
#define s_144b070f0_0 class_1466d46e0
#define s_144b075e0_0 class_1466d46e0
#define s_144b07970_0 class_1466d46e0
#define s_144b07aa0_0 class_1466d46e0

struct class_1463fa7c0;
struct class_1466d46e0;
struct s_144b06620_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1466d46e0[];

void sub_144b06240(struct class_1466d46e0 *a1);
int32_t sub_144b067c0(struct class_1466d46e0 *a1, struct s_144b067c0_1 *a2);
void sub_144b070d0(struct class_1463fa7c0 *a1);
int32_t sub_144b070f0(struct class_1466d46e0 *a1, struct s_144b070f0_1 *a2);
int8_t sub_144b075e0(struct class_1466d46e0 *a1, struct s_144b075e0_1 *a2);
int8_t sub_144b07970(struct class_1466d46e0 *a1);
void sub_144b07aa0(struct class_1466d46e0 *a1);

#ifdef __cplusplus
}
#endif
