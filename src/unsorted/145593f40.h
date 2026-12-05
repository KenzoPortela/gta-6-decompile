#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145593f40_32 s_14001b020_1

struct s_145593f40_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145593f40_0) == 56, "");

struct s_145593f40_0;

void sub_145593f40(struct s_145593f40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
