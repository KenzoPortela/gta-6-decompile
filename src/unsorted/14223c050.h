#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14223c050_0 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14223c050_0) == 3144, "");

struct s_14223c050_0;

void sub_14223c050(struct s_14223c050_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
