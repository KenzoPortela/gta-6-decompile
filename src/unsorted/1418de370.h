#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418de370_35 s_1400016d0_33
#define s_1418de370_39 s_1403c7870_36
#define s_1418de370_33 s_140003fc0_36
#define s_1418de370_37 s_14003eee0_32

struct s_1418de370_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418de370_32) == 24, "");
struct s_1418de370_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[940];
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[8];
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[56];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418de370_34) == 1056, "");
struct s_1418de370_36 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418de370_36) == 28280, "");
struct s_1418de370_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418de370_38) == 48, "");
#define s_1418de370_0 class_1466dcaa0

#define s_1418de370_0 class_1466dcaa0
struct class_1466dcaa0;

void sub_1418de370(struct s_1418de370_0 *a1);

#ifdef __cplusplus
}
#endif
