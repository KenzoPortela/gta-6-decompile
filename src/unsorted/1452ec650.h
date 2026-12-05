#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ec650_35 s_144ff0810_0
#define s_1452ec650_37 s_144ff0810_0
#define s_1452ec650_39 s_144ff0810_0
#define s_1452ec650_41 s_144ff0810_0
#define s_1452ec650_33 s_1400065c0_32
#define s_1452ec650_34 s_140040120_33
#define s_1452ec650_36 s_140040120_33
#define s_1452ec650_38 s_140040120_33
#define s_1452ec650_40 s_140040120_33

struct s_1452ec650_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ec650_32) == 112, "");
#define s_1452ec650_0 class_1463e5de0

struct class_146501de0;

uint64_t sub_1452ec650(struct class_146501de0 *a1);

#ifdef __cplusplus
}
#endif
