#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424fb360_0 {
    uint8_t _pad_0x0[12640];
    uint8_t f0x3160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424fb360_0) == 12641, "");

struct s_1424fb360_0;

uint128_t sub_1424fb360(struct s_1424fb360_0 *a1);

#ifdef __cplusplus
}
#endif
