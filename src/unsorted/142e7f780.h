#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e7f780_33 s_1400b2bd0_32
#define s_142e7f780_34 s_1400b2cf0_1
#define s_142e7f780_32 s_1407bf0a0_39
#define s_142e7f780_35 s_140703c50_36
#define s_142e7f780_37 s_1400e0280_47

struct s_142e7f780_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7f780_1) == 40, "");
struct s_142e7f780_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e7f780_36) == 24, "");

struct s_142e7f780_1;

float class_146393aa0__vf4(uint64_t a1, struct s_142e7f780_1 *a2);

#ifdef __cplusplus
}
#endif
