#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14554e490_45 s_14002ca80_1
#define s_14554e490_46 s_14002cb00_34
#define s_14554e490_33 s_1400019e0_34
#define s_14554e490_35 s_140001440_34
#define s_14554e490_36 s_1400019e0_34
#define s_14554e490_37 s_140001440_34
#define s_14554e490_38 s_14014ede0_34
#define s_14554e490_39 s_1401521b0_33
#define s_14554e490_41 s_140003340_34
#define s_14554e490_43 s_14003b4a0_32
#define s_14554e490_44 s_140225460_33

struct s_14554e490_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14554e490_32) == 45, "");
struct s_14554e490_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14554e490_40) == 64, "");
#define s_14554e490_42 class_146208640
#define s_14554e490_0 class_1462e68f0
#define s_14554e490_34 class_1462e68f0

#define s_14554e490_0 class_1462e68f0
struct class_1462e68f0;

void sub_14554e490(struct s_14554e490_0 *a1);

#ifdef __cplusplus
}
#endif
