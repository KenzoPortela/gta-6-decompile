#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14481dd50_33 s_141278c90_32
#define s_14481dd50_35 s_140006000_32
#define s_14481e4f0_1 s_140003fc0_0
#define s_14481e590_1 s_140003fc0_0
#define s_1406d25e0_0 s_14016dd30_0
#define s_14481ae30_0 s_14002cb00_35

struct s_14481dbe0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7];
    uint8_t f0x17_8;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[7];
    uint8_t f0x27_8;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[7];
    uint8_t f0x37_8;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[7];
    uint8_t f0x47_8;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[7];
    uint8_t f0x57_8;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t _pad_0x5a[38];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14481dbe0_1) == 129, "");
struct s_14481dd50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14481dd50_32) == 32, "");
struct s_14481dd50_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14481dd50_34) == 16, "");
struct s_14481e910_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14481e910_1) == 46, "");
#define s_14481dd00_0 class_146680010

struct class_146680010;
struct s_14016dd30_0;
struct s_14002cb00_35;
struct s_14481dbe0_1;
struct s_140003fc0_0;
struct s_140003fc0_0;

extern const uint8_t g_146680010[];
extern uint8_t g_149e4fd68[];

void sub_14481dd00(struct class_146680010 *a1, uint8_t a2);
uint64_t class_146680010__vf1(void);

#ifdef __cplusplus
}
#endif
