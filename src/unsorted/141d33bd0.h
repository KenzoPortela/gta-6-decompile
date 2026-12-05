#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d33bd0_32 s_1404f86c0_0

struct s_141d33bd0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[4];
    uint16_t f0x86_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d33bd0_0) == 136, "");

struct class_1465a8b10;

void sub_141d33bd0(struct class_1465a8b10 *a1);

#ifdef __cplusplus
}
#endif
