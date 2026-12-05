#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14213c340_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213c340_32) == 104, "");

uint128_t sub_14213c340(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
