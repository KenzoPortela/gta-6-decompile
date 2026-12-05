#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

struct s_1449226d0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449226d0_1) == 88, "");
struct s_1449226d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[532];
    uint32_t f0x244_32;
    uint8_t _pad_0x248[12];
    uint8_t f0x254_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449226d0_32) == 597, "");

struct s_1449226d0_1;
struct s_140015390_0;

void sub_1449226d0(struct s_144ede720_0 *a1, struct s_1449226d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
