#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e95500_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[11088];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[33148];
    uint32_t f0xacd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e95500_32) == 44252, "");

void sub_143e95500(uint32_t a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
