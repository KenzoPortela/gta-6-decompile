#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e99d10_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e99d10_32) == 43, "");

void sub_143e99d00(uint32_t a1, uint8_t a2);
void sub_143e99d10(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
