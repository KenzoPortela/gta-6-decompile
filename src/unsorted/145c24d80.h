#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c24d80_32 s_14000c2f0_35
#define s_145c24d80_33 s_140001440_34

struct s_145c24d80_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c24d80_1) == 72, "");

struct s_145c24d80_1;

void sub_145c24d80(uint32_t a1, struct s_145c24d80_1 *a2);

#ifdef __cplusplus
}
#endif
