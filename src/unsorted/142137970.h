#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142137970_32 s_140001440_32
#define s_142137970_33 s_140082520_32
#define s_142137970_34 s_14000b5b0_33

struct s_142137970_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1747];
    uint8_t f0x7a7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142137970_0) == 1960, "");

struct s_142137970_0;

void sub_142137970(struct s_142137970_0 *a1);

#ifdef __cplusplus
}
#endif
