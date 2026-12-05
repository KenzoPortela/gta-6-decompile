#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b98a60_0 s_1400016d0_33
#define s_141b98a60_33 s_1400262f0_0
#define s_141b98a60_34 s_140001830_35

struct s_141b98c40_32 {
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[4];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b98c40_32) == 488, "");
#define s_141b98a60_32 class_1463e5de0

struct s_1400016d0_33;
#define s_142696e00_0 class_146208640
struct class_146208640;

void sub_141b98a60(struct s_141b98a60_0 *a1, void *a2, struct s_142696e00_0 *a3);
uint64_t sub_141b98c40(uint64_t a1);

#ifdef __cplusplus
}
#endif
