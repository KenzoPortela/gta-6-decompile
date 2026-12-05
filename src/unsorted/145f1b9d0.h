#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f1b9d0_32 s_140a5c2e0_32

struct s_145f1b9d0_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[156];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[24];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f1b9d0_1) == 272, "");

struct s_145f1b9d0_1;

void sub_145f1b9d0(void *a1, struct s_145f1b9d0_1 *a2);

#ifdef __cplusplus
}
#endif
