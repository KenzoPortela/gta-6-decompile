#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f3e740_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[104];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3e740_1) == 192, "");

struct s_145f3e740_1;

void sub_145f3e740(uint64_t a1, struct s_145f3e740_1 *a2);

#ifdef __cplusplus
}
#endif
