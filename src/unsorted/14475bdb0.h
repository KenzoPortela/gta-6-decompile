#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14475bdb0_32 s_1400016d0_33
#define s_14475bdb0_34 s_140051d40_34
#define s_14475bdb0_35 s_1402d18b0_33
#define s_14475bdb0_36 s_140001440_32
#define s_14475bdb0_37 s_140001440_34
#define s_14475bdb0_38 s_1400019e0_34
#define s_14475bdb0_39 s_140001440_32
#define s_14475bdb0_40 s_140702490_32
#define s_14475bdb0_41 s_140082570_33
#define s_14475bdb0_43 s_140002320_36
#define s_14475bdb0_44 s_140001440_34
#define s_14475bdb0_45 s_1400019e0_34
#define s_14475bdb0_46 s_140001440_34
#define s_14475bdb0_47 s_140001440_34

struct s_14475bdb0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14475bdb0_33) == 2208, "");
struct s_14475bdb0_42 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[68];
    uint32_t f0x188_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14475bdb0_42) == 396, "");
#define s_14475bdb0_0 class_1463ca1c0

struct class_1466712d0;

void sub_14475bdb0(struct class_1466712d0 *a1);

#ifdef __cplusplus
}
#endif
