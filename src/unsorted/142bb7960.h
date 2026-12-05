#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb7980_33 s_1400065c0_32

struct s_142bb7980_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb7980_32) == 24, "");

void sub_142bb7960(void *a1, uint64_t a2, uint128_t a3);
void sub_142bb7980(void *a1);

#ifdef __cplusplus
}
#endif
