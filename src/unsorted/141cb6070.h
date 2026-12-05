#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cb6070_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[192];
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cb6070_0) == 672, "");

struct s_141cb6070_0;

void sub_141cb6070(struct s_141cb6070_0 *a1);
uint128_t sub_141cb60f0(void *a1, uint32_t a2, int32_t a3);
void sub_141cb62e0(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
