#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453dbfc0_32 s_140001440_34

struct s_1453dbfc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453dbfc0_0) == 160, "");

struct s_1453dbfc0_0;

void sub_1453dbfc0(struct s_1453dbfc0_0 *a1);

#ifdef __cplusplus
}
#endif
