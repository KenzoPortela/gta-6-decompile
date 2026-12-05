#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14229b1c0_0 s_140141730_0
#define s_14229b1c0_33 s_140026960_0
#define s_14229b1c0_34 s_1401438b0_36
#define s_14229b1c0_35 s_140091450_36

struct s_14229b1c0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[106];
    uint8_t f0xf6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14229b1c0_32) == 247, "");

struct class_14619bac0;

void sub_14229b1c0(struct class_14619bac0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
