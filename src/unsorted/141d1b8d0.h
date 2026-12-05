#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d1b8d0_0 s_14088b410_0

struct s_141d1b8d0_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[212];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint8_t f0x118_8;
    uint8_t _pad_0x119[1];
    uint8_t f0x11a_8;
    uint8_t _pad_0x11b[5];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d1b8d0_1) == 296, "");

struct s_14088b410_0;
struct s_141d1b8d0_1;

int8_t sub_141d1b8d0(struct s_141d1b8d0_0 *a1, struct s_141d1b8d0_1 *a2);

#ifdef __cplusplus
}
#endif
