#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f02710_35 s_140193010_1
#define s_144f02710_37 s_144f02710_34
#define s_144f02710_39 s_144f02710_34
#define s_144f02710_40 s_140193010_1
#define s_144f02710_42 s_140ba60e0_35
#define s_144f02710_44 s_140ba60e0_35
#define s_144f02710_46 s_140ba60e0_35
#define s_144f02710_47 s_14026c2d0_33
#define s_144f02710_48 s_14026c2d0_33
#define s_144f02710_49 s_14026c2d0_33
#define s_144f02710_50 s_140193010_1

struct s_144f02710_32 {
    uint8_t _pad_0x0[8204];
    uint32_t f0x200c_32;
    uint64_t f0x2010_64;
    uint8_t _pad_0x2018[4];
    uint32_t f0x201c_32;
    uint64_t f0x2020_64;
    uint8_t _pad_0x2028[4];
    uint32_t f0x202c_32;
    uint64_t f0x2030_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f02710_32) == 8248, "");
struct s_144f02710_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[225];
    uint8_t f0xe9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f02710_34) == 234, "");
#define s_144f02710_38 class_1461f7650
#define s_144f02710_45 class_1461f7650
#define s_144f02710_33 class_1462e6510
#define s_144f02710_41 class_1462e6510
#define s_144f02710_36 class_1462f7170
#define s_144f02710_43 class_1462f7170

struct class_1461f7650;

void sub_144f02710(void);
uint64_t class_1461f7650__vf95(struct class_1461f7650 *self);

#ifdef __cplusplus
}
#endif
