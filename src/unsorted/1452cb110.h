#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452cb110_34 s_140188120_0
#define s_1452cb110_1 s_14023cbc0_0
#define s_1452cb110_0 s_1404c9010_0
#define s_1452cb730_0 s_1404c9010_0
#define s_1452cb110_32 s_140001550_32
#define s_1452cb110_35 s_140001440_32
#define s_1452cb110_36 s_1418b7030_37
#define s_1452cb110_38 s_1400d0d50_35
#define s_1452cb110_41 s_140003a10_33
#define s_1452cb110_42 s_140003a10_33
#define s_1452cb6a0_32 s_1402018a0_1
#define s_1452cb6a0_33 s_1402018a0_1
#define s_1452cb730_32 s_14023f840_40

struct s_1452cb110_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452cb110_37) == 16, "");
struct s_1452cb110_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452cb110_39) == 16, "");
struct s_1452cb110_40 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452cb110_40) == 45, "");
#define s_1452cb110_33 class_1466cb1e0
#define s_1452cb670_1 class_1466cb1e0
#define s_1452cb6a0_0 class_1466cb1e0

struct class_1466cb1e0;
struct class_146703e10;
struct s_14023cbc0_0;
#define s_1452cb670_1 class_1466cb1e0
struct class_1466cb1e0;
#define s_1452cb6a0_0 class_1466cb1e0
struct class_1466cb1e0;

int8_t sub_1452cb670(uint64_t a1, struct s_1452cb670_1 *a2);
uint128_t sub_1452cb6a0(struct s_1452cb6a0_0 *a1);
void sub_1452cb730(struct class_146703e10 *self, struct class_1466cb1e0 *a2);

#ifdef __cplusplus
}
#endif
