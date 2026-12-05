#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bbd390_32 s_1400016d0_33

struct s_144bbd390_0 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[3044];
    uint64_t f0xd20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bbd390_0) == 3368, "");

struct s_144bbd390_0;

void sub_144bbd390(struct s_144bbd390_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
