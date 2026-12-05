#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431ba7a0_1 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[2];
    uint16_t f0xda_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431ba7a0_1) == 220, "");

struct s_1431ba7a0_1;

void sub_1431ba7a0(uint64_t a1, struct s_1431ba7a0_1 *a2);

#ifdef __cplusplus
}
#endif
