#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144363880_0 s_141572aa0_0
#define s_144363880_38 s_140060340_1

struct s_144363880_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144363880_32) == 48, "");
struct s_144363880_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144363880_33) == 40, "");
struct s_144363880_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144363880_34) == 156, "");
struct s_144363880_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[26];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144363880_35) == 156, "");
struct s_144363880_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144363880_36) == 60, "");
#define s_144363880_37 class_146696f80
#define s_144363880_1 class_146699020

struct class_1466998a0;
struct s_141572aa0_0;

void sub_144363880(struct s_144363880_0 *a1, struct class_1466998a0 *a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
