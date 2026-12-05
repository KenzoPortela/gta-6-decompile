#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143885100_33 s_141b2b700_33

struct s_143885100_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143885100_32) == 290, "");

uint64_t sub_143885100(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
