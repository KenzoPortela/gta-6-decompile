#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457ca020_0 s_1400016d0_33
#define s_1457ca170_1 s_1400016d0_33
#define s_1457c9f90_1 s_140050480_36
#define s_1457ca350_33 s_140014c20_0
#define s_141213170_1 s_140fdecc0_1

struct s_1457ca170_16 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[136];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[520];
    uint8_t f0x368_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ca170_16) == 873, "");
struct s_1457ca170_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[148];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ca170_32) == 168, "");
struct s_1457ca350_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[148];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ca350_32) == 168, "");
struct s_1457ca350_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457ca350_34) == 48, "");
#define s_1457ca170_33 class_1463e5de0

struct class_146384d00;
struct class_146384d20;
struct class_146385420;
struct class_1466b1110;
struct s_140fdecc0_1;
struct s_140050480_36;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1457ca170_16;

extern const uint8_t g_1461680f0[];

void *sub_1457ca020(struct s_1457ca020_0 *a1);

#ifdef __cplusplus
}
#endif
