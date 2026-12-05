#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419676b0_34 s_1400016d0_33
#define s_1419676b0_35 s_1400016d0_33
#define s_1419677c0_2 s_1400016d0_33
#define s_1419676b0_32 s_140214df0_32
#define s_1419677c0_32 s_1402da0c0_54
#define s_1419677c0_33 s_14003aff0_32
#define s_1419677c0_39 s_140039400_35
#define s_140217690_1 s_1400016d0_33

struct s_1419677c0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419677c0_36) == 48, "");
struct s_1419677c0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419677c0_37) == 40, "");
struct s_1419677c0_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419677c0_38) == 156, "");
#define s_1419677c0_35 class_146208640
#define s_1419676b0_33 class_1462e6510
#define s_1419676b0_36 class_1463e5de0
#define s_1419677c0_34 class_1463e5de0
#define s_1419677c0_0 class_1465c7e40

struct class_1465c7e40;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1419677c0(struct class_1465c7e40 *a1, struct s_140217690_1 *a2, struct s_1419677c0_2 *a3);

#ifdef __cplusplus
}
#endif
