#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429509d0_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429509d0_0) == 140, "");

struct s_1429509d0_0;

uint64_t sub_1429509d0(struct s_1429509d0_0 *a1, uint128_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
