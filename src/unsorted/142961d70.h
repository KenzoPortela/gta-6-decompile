#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142961d70_33 s_1400016d0_33
#define s_142961d70_0 s_1404d4da0_42
#define s_142961d70_32 s_140001550_32
#define s_142961d70_35 s_1403b5880_0
#define s_142961d70_36 s_140001440_32
#define s_142961d70_38 s_140001440_34
#define s_142961d70_39 s_140a83b70_32
#define s_142961d70_40 s_14000b5b0_33
#define s_142961d70_41 s_140003a10_33

struct s_142961d70_34 {
    uint8_t _pad_0x0[4688];
    uint64_t f0x1250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142961d70_34) == 4696, "");
struct s_142961d70_37 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[40];
    uint8_t f0x144_8;
    uint8_t _pad_0x145[4];
    uint8_t f0x149_8;
    uint8_t _pad_0x14a[26];
    uint32_t f0x164_32;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142961d70_37) == 364, "");

struct class_1462e6510;
struct s_1404d4da0_42;

void sub_142961d70(struct s_142961d70_0 *a1);
void sub_1429620f0(void *a1, struct class_1462e6510 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
