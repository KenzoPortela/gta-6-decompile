#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145aace00_0 {
    uint8_t _pad_0x0[164528];
    uint32_t f0x282b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aace00_0) == 164532, "");

struct s_145aace00_0;

uint128_t sub_145aace00(struct s_145aace00_0 *a1);

#ifdef __cplusplus
}
#endif
