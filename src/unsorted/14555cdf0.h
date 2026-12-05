#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14555cdf0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555cdf0_0) == 104, "");

struct s_14555cdf0_0;

int32_t sub_14555cdf0(struct s_14555cdf0_0 *a1);

#ifdef __cplusplus
}
#endif
