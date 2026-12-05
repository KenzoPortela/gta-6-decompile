#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426afcc0_0 s_1419a1d50_0

struct s_1426afcc0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[33];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[26];
    uint16_t f0x44_16;
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426afcc0_32) == 72, "");

struct s_1419a1d50_0;

void sub_1426afcc0(struct s_1426afcc0_0 *a1);

#ifdef __cplusplus
}
#endif
