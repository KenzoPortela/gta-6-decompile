#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1447c22a0_0 {
    uint8_t _pad_0x0[396];
    uint64_t f0x18c_64;
    uint8_t _pad_0x194[24];
    uint8_t f0x1ac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447c22a0_0) == 429, "");

struct s_1447c22a0_0;

uint128_t sub_1447c22a0(struct s_1447c22a0_0 *a1);

#ifdef __cplusplus
}
#endif
