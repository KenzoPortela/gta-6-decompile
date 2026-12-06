#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145159820_0 s_140180f00_0
#define s_145159190_33 s_14025e3c0_34
#define s_145159190_36 s_14025e3c0_34
#define s_145159650_33 s_14025e3c0_34
#define s_145159650_32 s_1402bc1e0_32
#define s_145159190_32 s_140055dd0_32
#define s_145159190_34 s_140003730_35
#define s_145159190_37 s_145159190_34
#define s_145159190_35 s_140003730_35
#define s_145159190_39 s_14003d350_38
#define s_145159190_40 s_1401811e0_34
#define s_145159190_41 s_1401811e0_34
#define s_145159620_32 s_140026960_0
#define s_1451596f0_32 s_140001550_32
#define s_1451596f0_33 s_140001550_33
#define s_145159820_33 s_140014c20_0

struct s_145159190_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145159190_1) == 56, "");
struct s_145159190_38 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145159190_38) == 104, "");
struct s_145159820_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145159820_32) == 72, "");
#define s_145159650_0 class_14663d2d0

struct class_146636ac0;
#define s_145159650_0 class_14663d2d0
struct class_14663d2d0;
struct s_140180f00_0;

void *sub_145159620(void *a1);
void *sub_145159650(struct s_145159650_0 *a1);
void sub_1451596f0(void *a1, void *a2, void *a3);
int8_t sub_145159820(struct s_145159820_0 *a1);

#ifdef __cplusplus
}
#endif
