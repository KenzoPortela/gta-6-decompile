#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442adb00_1 s_14002dec0_36
#define s_1442adb00_34 s_1400bf940_16

struct s_1442adb00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442adb00_32) == 32, "");
struct s_1442adb00_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442adb00_33) == 40, "");

struct s_14002dec0_36;

uint64_t class_1465d9520__vf1(uint64_t a1, struct s_1442adb00_1 *a2);

#ifdef __cplusplus
}
#endif
