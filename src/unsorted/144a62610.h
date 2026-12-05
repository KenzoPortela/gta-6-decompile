#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a62610_32 s_1400016d0_33
#define s_144a62810_32 s_1400016d0_33
#define s_144a62ab0_32 s_1400016d0_33
#define s_144a62f10_32 s_1400016d0_33
#define s_144a62f10_34 s_1400016d0_33
#define s_144a62f10_35 s_140271470_46
#define s_144a62610_34 s_1402f2cc0_37
#define s_144a62810_34 s_1402f2cc0_37
#define s_144a62ab0_36 s_1402f2cc0_37
#define s_144a62e10_34 s_1402f2cc0_37
#define s_144a626c0_32 s_140001440_34
#define s_144a62810_33 s_144a62610_33
#define s_144a628e0_32 s_140001440_34
#define s_144a62ab0_33 s_140050480_35
#define s_144a62ab0_34 s_140050480_35
#define s_144a62ab0_35 s_14000b0e0_35
#define s_144a62ab0_37 s_140127da0_36
#define s_144a62ab0_38 s_140002320_36
#define s_144a62e10_32 s_140001440_32
#define s_144a62e10_35 s_140002320_36
#define s_144a62f10_33 s_14025d7f0_36
#define s_144a62f10_36 s_14000cce0_38
#define s_144a62f10_37 s_14000cce0_37
#define s_144a62f10_38 s_14000b0e0_35
#define s_144a62f10_39 s_14000cce0_39
#define s_144a62f10_40 s_14000cce0_40
#define s_144a62f10_41 s_14000cce0_39
#define s_144a62f10_42 s_14000cce0_43

struct s_144a62610_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[216];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a62610_33) == 280, "");
struct s_144a62e10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a62e10_0) == 32, "");
struct s_144a62e10_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[11];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[28];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a62e10_33) == 96, "");
#define s_144a62610_0 class_1466cd2f0
#define s_144a626c0_0 class_1466cd2f0
#define s_144a62810_0 class_1466cd2f0
#define s_144a628c0_0 class_1466cd2f0
#define s_144a628d0_0 class_1466cd2f0
#define s_144a628e0_0 class_1466cd2f0
#define s_144a62ab0_0 class_1466cd2f0
#define s_144a62f10_0 class_1466cd2f0

struct class_1466cd2f0;
struct s_144a62e10_0;

void sub_144a62610(struct class_1466cd2f0 *a1);
int32_t sub_144a626c0(struct class_1466cd2f0 *a1);
void sub_144a62810(struct class_1466cd2f0 *a1);
void sub_144a628c0(struct class_1466cd2f0 *a1);
void sub_144a628d0(struct class_1466cd2f0 *a1);
void sub_144a628e0(struct class_1466cd2f0 *a1);
void sub_144a62ab0(struct class_1466cd2f0 *a1);
void sub_144a62e10(struct s_144a62e10_0 *a1);
void sub_144a62f10(struct class_1466cd2f0 *a1);

#ifdef __cplusplus
}
#endif
