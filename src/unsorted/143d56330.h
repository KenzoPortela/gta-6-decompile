#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d56330_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[412];
    uint8_t f0x1e0_8;
    uint8_t _pad_0x1e1[1];
    uint8_t f0x1e2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d56330_0) == 483, "");

struct s_143d56330_0;

void sub_143d56330(struct s_143d56330_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
