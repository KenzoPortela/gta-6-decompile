#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c88570_1 s_140003340_34

struct s_142da2240_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142da2240_0) == 32, "");

struct s_140003340_34;
struct s_142da2240_0;

void sub_142da2240(struct s_142da2240_0 *a1, struct s_142c88570_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
