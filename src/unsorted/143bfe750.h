#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bfe750_1 s_1400016d0_33
#define s_143bfe750_32 s_140051d40_34

struct s_143bfe750_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bfe750_33) == 2208, "");

struct s_1400016d0_33;

void sub_143bfe750(void *a1, struct s_143bfe750_1 *a2);

#ifdef __cplusplus
}
#endif
