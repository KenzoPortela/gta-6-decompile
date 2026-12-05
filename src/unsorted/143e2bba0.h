#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e2bba0_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[2];
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[60];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[2];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e2bba0_1) == 236, "");

struct s_143e2bba0_1;

void sub_143e2bba0(uint64_t a1, struct s_143e2bba0_1 *a2);

#ifdef __cplusplus
}
#endif
