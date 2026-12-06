#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c35330_32 s_143c35330_16

struct s_143c35330_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[67];
    uint8_t f0x4b_8;
    uint8_t _pad_0x4c[3012];
    uint64_t f0xc10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c35330_16) == 3096, "");

void sub_143c35330(void *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
