#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141521e10_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521e10_0) == 42, "");
struct s_141521e70_0 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[7];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[148];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521e70_0) == 316, "");

struct s_141521e10_0;
struct s_141521e70_0;

void sub_141521e10(struct s_141521e10_0 *a1);
int32_t sub_141521e70(struct s_141521e70_0 *a1);

#ifdef __cplusplus
}
#endif
