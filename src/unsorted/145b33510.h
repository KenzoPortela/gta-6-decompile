#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b33510_33 s_1403b3dc0_33

struct s_145b33510_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b33510_32) == 4592, "");

uint64_t sub_145b33510(void *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
