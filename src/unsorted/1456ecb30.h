#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1456ecb30_0 {
    uint8_t _pad_0x0[748];
    uint32_t f0x2ec_32;
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[18];
    uint8_t f0x306_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456ecb30_0) == 775, "");

struct s_1456ecb30_0;

float sub_1456ecb30(struct s_1456ecb30_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
