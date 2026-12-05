#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14185f3c0_0 s_1400065c0_32
#define s_14185f3c0_32 s_1400955c0_34

struct s_14185f3c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[14];
    uint8_t f0x16_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f3c0_33) == 23, "");
struct s_14185f3c0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[14];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[17];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f3c0_34) == 42, "");
struct s_14185f3c0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[14];
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[6];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f3c0_35) == 44, "");
#define s_14185f3c0_1 class_146208640

struct s_1400065c0_32;
#define s_14185f3c0_1 class_146208640
struct class_146208640;

void sub_14185f3c0(struct s_14185f3c0_0 *a1, struct s_14185f3c0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
