#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d06cd0_16 s_140392610_0
#define s_142d06cd0_32 s_140392610_0

struct s_142d06cd0_0 {
    uint8_t _pad_0x0[280];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[55];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d06cd0_0) == 344, "");

struct s_142d06cd0_0;

void sub_142d06cd0(struct s_142d06cd0_0 *a1);

#ifdef __cplusplus
}
#endif
