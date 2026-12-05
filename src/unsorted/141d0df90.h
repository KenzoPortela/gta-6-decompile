#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d0e000_38 s_140405da0_33
#define s_141d0e000_32 s_140001550_32
#define s_141d0e000_33 s_140002320_36
#define s_141d0e000_34 s_140518cf0_33
#define s_141d0e000_35 s_140001440_32
#define s_141d0e000_37 s_1400535c0_34
#define s_141d0e000_39 s_140003a10_33
#define s_141d0e000_40 s_140003a10_33
#define s_14471a300_1 s_1400016d0_33

struct s_141d0df90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[692];
    uint8_t f0x2c4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0df90_0) == 709, "");
struct s_141d0e000_0 {
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[16];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[88];
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0e000_0) == 672, "");
struct s_141d0e000_36 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[8];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d0e000_36) == 1624, "");
#define s_141d0e000_41 class_146628a10

struct s_141d0df90_0;
struct s_141d0e000_0;
struct s_1400016d0_33;

void sub_141d0df90(struct s_141d0df90_0 *a1);
int32_t sub_141d0e000(struct s_141d0e000_0 *a1, struct s_14471a300_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
