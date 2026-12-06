#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14380c8d0_33 s_140001440_32

struct s_14380c8d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14380c8d0_32) == 24, "");

uint64_t sub_14380c8d0(void *a1);

#ifdef __cplusplus
}
#endif
