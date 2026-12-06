#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bb7610_33 s_1400065c0_32

struct s_142bb7610_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bb7610_32) == 20, "");

uint64_t sub_142bb75f0(void *a1, uint64_t a2, uint8_t a3);
uint64_t sub_142bb7610(void *a1);

#ifdef __cplusplus
}
#endif
