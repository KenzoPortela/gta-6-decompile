#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c415d0_16 s_140502f60_0
#define s_145c415d0_32 s_140502f60_0

struct s_145c415d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c415d0_0) == 24, "");

struct s_145c415d0_0;

void sub_145c415d0(struct s_145c415d0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
