#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144722bd0_32 s_1400016d0_33
#define s_144722bd0_34 s_1400016d0_33
#define s_144722960_32 s_14210ee00_1
#define s_144722960_33 s_140050480_35
#define s_144722960_34 s_140069d60_32
#define s_144722960_35 s_140fe6160_39
#define s_144722960_36 s_140001440_32
#define s_144722bd0_36 s_1400019e0_34
#define s_144722bd0_37 s_1400019e0_34
#define s_144722bd0_38 s_140050480_35
#define s_144722bd0_39 s_140050480_35
#define s_144722bd0_40 s_140ba60e0_35

struct s_144722bd0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[1608];
            uint16_t f0x660_16;
            uint8_t _pad_0x662[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1632];
            uint32_t f0x660_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144722bd0_0) == 1636, "");
#define s_144722960_1 class_146209ce0
#define s_144722bd0_35 class_146399310
#define s_144722bd0_33 class_1463e5de0

struct class_1465304f0;
#define s_144722960_1 class_146209ce0
struct class_146209ce0;
struct s_144722bd0_0;
#define s_145245780_0 class_14626b050
struct class_14626b050;

extern uint32_t g_14a020ea0;

int8_t sub_144722bc0(uint32_t a1);
void sub_144722bd0(struct s_144722bd0_0 *a1, struct s_145245780_0 *a2);

#ifdef __cplusplus
}
#endif
