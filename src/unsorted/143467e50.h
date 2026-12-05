#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143467e50_0 s_1400016d0_33
#define s_143467e50_33 s_140007b80_0
#define s_143467e50_34 s_140007b80_0

struct s_143467e50_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143467e50_32) == 212, "");

struct s_1400016d0_33;

void sub_143467e50(struct s_143467e50_0 *a1);

#ifdef __cplusplus
}
#endif
