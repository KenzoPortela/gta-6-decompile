#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f82190_33 s_1400065c0_32

struct s_144f82190_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f82190_32) == 20, "");

uint64_t sub_144f82190(void *a1);
uint64_t sub_144f82220(void *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
