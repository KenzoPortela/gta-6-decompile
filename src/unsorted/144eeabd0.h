#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eeabd0_1 s_1400016d0_33
#define s_144eeb4e0_0 s_1400016d0_33
#define s_144eeb4e0_32 s_1400016d0_33
#define s_144eeb710_1 s_1400016d0_33
#define s_144eeabd0_33 s_140007c20_0
#define s_144eeb550_32 s_140007c20_0
#define s_144eeb6b0_0 s_140007c20_0
#define s_144eeb6b0_32 s_140007c20_0
#define s_144eeb550_33 s_14002ca80_1
#define s_144eeabd0_38 s_140057c80_36
#define s_144eeabd0_39 s_1439daa00_54
#define s_144eeabd0_34 s_140003c30_33
#define s_144eeabd0_35 s_140581360_0
#define s_144eeabd0_40 s_143266d10_43
#define s_144eeabd0_42 s_1400065c0_32
#define s_144eeabd0_44 s_1406a8870_58
#define s_144eeabd0_45 s_140003ab0_36
#define s_144eeb4e0_33 s_140067d10_33
#define s_144eeb710_33 s_140295a80_34

struct s_144eeabd0_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eeabd0_41) == 24, "");
struct s_144eeabd0_43 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eeabd0_43) == 64, "");
struct s_144eeb710_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[16];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[216];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144eeb710_32) == 330, "");
#define s_144eeabd0_32 class_146208640
#define s_144eeb550_0 class_146208640
#define s_144eeb4c0_0 class_1462e6510
#define s_144eeabd0_37 class_14646f650
#define s_144eeabd0_36 class_14666f4b0

struct class_14646d210;
struct class_14646dbb0;
struct s_1400016d0_33;
#define s_144eeb4c0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
#define s_144eeb550_0 class_146208640
struct class_146208640;
struct s_140007c20_0;
struct s_1400016d0_33;

int8_t sub_144eeb4c0(struct s_144eeb4c0_0 *a1);
int8_t sub_144eeb4e0(struct s_144eeb4e0_0 *a1);
uint128_t sub_144eeb550(struct s_144eeb550_0 *a1, void *a2, void *a3);
void *sub_144eeb640(uint32_t a1);
int8_t sub_144eeb6b0(struct s_144eeb6b0_0 *a1);

#ifdef __cplusplus
}
#endif
